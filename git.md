# Git: Comandos Essenciais

## 1. Navegação e consulta

```bash
git branch
```
Lista as branches locais e marca a atual com `*`.

```bash
git checkout <branch>
```
Muda para uma branch existente.

```bash
git fetch
```
Atualiza a lista de branches remotas.

```bash
git status
```
Mostra os ficheiros alterados e o que está preparado para commit.

---

## 2. Iniciar uma nova tarefa

```bash
git checkout dev
```
Muda para a `dev`.

```bash
git pull origin dev
```
Descarrega as últimas alterações da `dev`.

```bash
git checkout -b <nome-feature>
```
Cria uma branch nova a partir da `dev` e muda para ela.

```bash
git push -u origin <nome-feature>
```
Publica a nova branch no GitHub.

---

## 3. Guardar progresso

```bash
git add .
```
Prepara todos os ficheiros alterados para commit.

```bash
git commit -m "tipo: descrição"
```
Grava as alterações na branch local.

```bash
git push
```
Envia os commits para o GitHub.

---

## 4. Integrar a feature na `dev`

```bash
git checkout dev
```
Muda para a `dev`.

```bash
git pull origin dev
```
Sincroniza a `dev` local com o GitHub.

```bash
git merge <nome-feature>
```
Junta o código da feature na `dev`.

```bash
git push origin dev
```
Envia a `dev` atualizada para o GitHub.

---

## 5. Limpar a branch concluída

```bash
git branch -d <nome-feature>
```
Apaga a branch local (só funciona se já tiver sido feito `merge`).

```bash
git push origin --delete <nome-feature>
```
Apaga a branch no GitHub.

---

## 6. Fechar uma versão estável

```bash
git checkout main
```
Muda para a `main`.

```bash
git pull origin main
```
Sincroniza a `main` local com o GitHub.

```bash
git merge dev
```
Junta o código testado da `dev` na `main`.

```bash
git push origin main
```
Publica a versão estável no GitHub.

---

## Notas

- Antes de `git add .`, confirmar com `git status` e ter um `.gitignore` que exclua ficheiros `.o` e o executável `push_swap`.
- `git switch <branch>` e `git switch -c <nome>` são as alternativas modernas ao `checkout`; ambos funcionam.