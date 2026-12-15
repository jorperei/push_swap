#	====================		Make		====================
MAKEFLAGS += -s

NAME = push_swap

PROJECT = Push_Swap

SRCS_DIR = srcs
OBJS_DIR = obj
INCS_DIR = includes

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

CC = cc
FLAGS = -Wall -Wextra -Werror -I$(INCS_DIR) -I$(LIBFT_DIR)/includes
RM = rm -rf

SRCS = $(shell find $(SRCS_DIR) -name "*.c")
OBJS = $(SRCS:$(SRCS_DIR)/%.c=$(OBJS_DIR)/%.o)

#	====================		Colors		====================

RED = \033[0;31m
GREEN = \033[0;32m
BLUE = \033[0;34m
YELLOW = \033[0;33m
MAGENTA = \033[0;35m
CYAN = \033[0;36m
B_RED = \033[1;31m
B_GREEN = \033[1;32m
B_BLUE = \033[1;34m
L_BLUE = \033[1;94m
B_YELLOW = \033[1;33m
B_MAGENTA = \033[1;35m
B_CYAN = \033[1;36m
RESET = \033[0m

#	====================		Spin		====================

FLAG = 0
SPIN = ⠁ ⠃ ⠇ ⠧ ⠷ ⠿ ⠃ ⠇ ⠧ ⠷ ⠿
SPIN_DELAY = 0.18
LOOP = 0

ifeq ($(FLAG),1)
LOOP = 9
endif

define run_spin
	i=0; \
	while [ $$i -lt $(LOOP) ]; do \
		SPIN_CHAR=$$(printf '%s\n' $(SPIN) | sed -n "$$(( (i % 10) + 1 ))p"); \
		printf "\r\033[K$(CYAN)$$SPIN_CHAR$(RESET) $(1)"; \
		sleep $(SPIN_DELAY); \
		i=$$((i+1)); \
	done; \
	printf "\r\033[K$(GREEN)✔$(RESET) $(1)\n"
endef

#	====================		Help		====================

define print_help
	printf "  $(BOLD)$(CYAN)╔══════════════════════════════════╗$(RESET)\n"
	printf "  $(BOLD)$(CYAN)║          $(PROJECT) - help        ║$(RESET)\n"
	printf "  $(BOLD)$(CYAN)╚══════════════════════════════════╝$(RESET)\n"
	printf "  $(B_GREEN)make$(RESET)          $(B_YELLOW)→$(RESET) build $(NAME)\n"
	printf "  $(B_GREEN)make clean$(RESET)    $(B_YELLOW)→$(RESET) remove object files\n"
	printf "  $(B_GREEN)make fclean$(RESET)   $(B_YELLOW)→$(RESET) remove objects and $(NAME)\n"
	printf "  $(B_GREEN)make re$(RESET)       $(B_YELLOW)→$(RESET) fclean + build\n"
	printf "  $(B_GREEN)make norm$(RESET)     $(B_YELLOW)→$(RESET) run Norminette\n"
	printf "  $(B_GREEN)make help$(RESET)     $(B_YELLOW)→$(RESET) show this message\n"
	printf "\n"
endef

#	====================		Rules		====================

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(FLAGS) $(OBJS) $(LIBFT) -o $(NAME)
	$(call run_spin, Compiling $(NAME))

$(LIBFT):
	make -C $(LIBFT_DIR)

$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.c $(INCS_DIR)/push_swap.h
	@mkdir -p $(dir $@)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS_DIR)
	make -C $(LIBFT_DIR) clean
	$(call run_spin, Removing object files)

fclean:
	$(RM) $(NAME) $(OBJS_DIR)
	make -C $(LIBFT_DIR) fclean
	$(call run_spin, Cleaning all)

re: fclean all

norm:
	norminette $(SRCS) $(INCS_DIR)/*.h
	make -C $(LIBFT_DIR) norm

val:
	$(RM) $(OBJS_DIR) $(NAME)
	$(MAKE) all FLAGS="$(FLAGS) -g"
ifdef ARGS
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(NAME) $(ARGS)
else
	ARGS=$$(shuf -i 0-2000 -n 10 | awk '{printf "%d ", $$1 - 1000}'); \
	printf "$(B_CYAN)Args:$(RESET) $$ARGS\n"; \
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(NAME) $$ARGS
endif

test:
	$(RM) $(OBJS_DIR) $(NAME)
	$(MAKE) all FLAGS="$(FLAGS) -g"
ifdef ARGS
	./$(NAME) $(ARGS)
else
	ARGS=$$(shuf -i 0-2000 -n 10 | awk '{printf "%d ", $$1 - 1000}'); \
	printf "\n$(B_CYAN)Args:$(RESET) $$ARGS\n\n"; \
	./$(NAME) $$ARGS
endif

help:
	clear
	$(call print_help)

.PHONY: all clean fclean re norm help test val
