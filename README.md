# Algoritmos e Estruturas em C

Repositório de estudos de algoritmos e estruturas de dados utilizando C.

## Estrutura do projeto

```text
AlgoritmosEstruturas/
├── estruturas/
│   ├── arvore_binaria/src/
│   ├── listas/
│   └── pilhas/
├── algoritmos/
│   ├── sorting/
│   │   ├── insertion_sort/src/
│   │   └── merge_sort/src/
│   └── busca_binaria/src/
└── README.md
```

## Algoritmos implementados

- Busca binária (`algoritmos/busca_binaria/`)
- Insertion sort com busca binária na inserção (`algoritmos/sorting/insertion_sort/`)
- Merge sort (`algoritmos/sorting/merge_sort/`)

## Objetivos

- Melhorar lógica de programação
- Dominar estruturas de dados
- Entender recursão
- Aprender análise de complexidade
- Construir base sólida para backend e IA

## Como compilar

Na raiz do repositório:

**Merge sort**

```bash
gcc algoritmos/sorting/merge_sort/src/main.c algoritmos/sorting/merge_sort/src/mergeSort.c -o merge_demo -I algoritmos/sorting/merge_sort/src
```

**Busca binária**

```bash
gcc algoritmos/busca_binaria/src/main.c algoritmos/busca_binaria/src/buscaBinaria.c -o busca_demo -I algoritmos/busca_binaria/src
```

**Insertion sort** (usa os fontes de busca binária na mesma compilação)

```bash
gcc algoritmos/sorting/insertion_sort/src/main.c algoritmos/sorting/insertion_sort/src/insertionSort.c algoritmos/busca_binaria/src/buscaBinaria.c -o insertion_demo -I algoritmos/sorting/insertion_sort/src
```

**Árvore binária**

```bash
gcc estruturas/arvore_binaria/src/main.c estruturas/arvore_binaria/src/inserir.c estruturas/arvore_binaria/src/printThree.c -o arvore_demo -I estruturas/arvore_binaria/src
```
