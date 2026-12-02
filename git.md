# Git: Comandos Essenciais

## 1. Navegação e consulta

`git branch`
Lista as branches locais e marca a atual com `*`.

`git checkout <branch>`
Muda para uma branch existente.

`git fetch`
Atualiza a lista de branches remotas.

`git status`
Mostra os ficheiros alterados e o que está preparado para commit.

---

## 2. Iniciar uma nova tarefa

`git checkout dev`
Muda para a `dev`.

`git pull origin dev`
Descarrega as últimas alterações da `dev`.

`git checkout -b <nome-feature>`
Cria uma branch nova a partir da `dev` e muda para ela.

`git push -u origin <nome-feature>`
Publica a nova branch no GitHub.

---

## 3. Guardar progresso

`git add .`
Prepara todos os ficheiros alterados para commit.

`git commit -m "tipo: descrição"`
Grava as alterações na branch local.

`git push`
Envia os commits para o GitHub.

---

## 4. Integrar a feature na `dev`

`git checkout dev`
Muda para a `dev`.

`git pull origin dev`
Sincroniza a `dev` local com o GitHub.

`git merge <nome-feature>`
Junta o código da feature na `dev`.

`git push origin dev`
Envia a `dev` atualizada para o GitHub.

---

## 5. Limpar a branch concluída

`git branch -d <nome-feature>`
Apaga a branch local (só funciona se já tiver sido feito `merge`).

`git push origin --delete <nome-feature>`
Apaga a branch no GitHub.

---

## 6. Fechar uma versão estável

`git checkout main`
Muda para a `main`.

`git pull origin main`
Sincroniza a `main` local com o GitHub.

`git merge dev`
Junta o código testado da `dev` na `main`.

`git push origin main`
Publica a versão estável no GitHub.

---

## Notas

- Antes de `git add .`, confirmar com `git status` e ter um `.gitignore` que exclua ficheiros `.o` e o executável `push_swap`.
- `git switch <branch>` e `git switch -c <nome>` são as alternativas modernas ao `checkout`; ambos funcionam.