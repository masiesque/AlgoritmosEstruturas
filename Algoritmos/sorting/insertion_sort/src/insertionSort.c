#include "insertionSort.h"

void InsertSort(int* vet, int tam)
{
    int j, chave, pos;

    for (int i = 1; i < tam; i++)
    {
        j = i - 1;

        chave = vet[i];

        pos = buscaPosicaoNoVetor(vet, 0, i - 1, chave);

        for (j; j >= pos; j--)
        {
            vet[j + 1] = vet[j];
        }
        vet[pos] = chave;
    }

    for (int x = 0; x < tam; x++)
        printf("%d\n", vet[x]);
}
