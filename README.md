# 🌳 Árvore Binária em C

Este projeto implementa uma **Árvore Binária de Busca (Binary Search Tree - BST)** utilizando a linguagem **C**.  
O objetivo é demonstrar conceitos fundamentais de **estruturas de dados**, como inserção, busca e manipulação de árvores.
Projeto para prática de Git e GitHub.
---

# 📂 Estrutura do Projeto
.
├── arvore.h
├── arvove.c
├── TestMain.c
└── README.md
---

# 📌 Descrição dos Arquivos

### 📄 arvore.h
Arquivo de cabeçalho que define:

- Estrutura da árvore
- Protótipos das funções

Principais funções:

- `arv_criavazia()` → cria uma árvore vazia  
- `arv_cria()` → cria um nó da árvore  
- `arv_libera()` → libera a memória da árvore  
- `arv_vazia()` → verifica se a árvore está vazia  
- `arv_pertence()` → verifica se um elemento pertence à árvore  
- `arv_imprime()` → imprime os elementos da árvore  
- `arv_inserir()` → insere elementos na árvore  
- `arv_busca()` → busca elementos na árvore  

---

### 📄 arvove.c
Arquivo responsável pela **implementação das funções da árvore**.

Inclui:

- criação de nós
- inserção de valores
- busca de elementos
- verificação de pertencimento
- impressão da árvore
- liberação de memória

A inserção segue o padrão de **Árvore Binária de Busca**:

- valores menores → subárvore esquerda  
- valores maiores → subárvore direita  

---

### 📄 TestMain.c
Arquivo principal do programa.

Fluxo do programa:

1. Cria uma árvore vazia
2. Solicita ao usuário quantos valores serão inseridos
3. Insere os valores na árvore
4. Solicita um valor para busca
5. Informa se o valor foi encontrado
6. Libera a memória da árvore

---

# ▶️ Como Compilar

No terminal execute:

```bash
gcc TestMain.c arvove.c -o arvore

Autor: Eduardo Cardoso, estudante de engenharia de Produção - UFBA.
Projeto desenvolvido para prática de Estruturas de Dados em C.