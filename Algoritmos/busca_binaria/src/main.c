#include "buscaBinaria.h"

int main(void)
{
    int vet[] = {2, 4, 6, 8, 10, 12};
    int n = 6;
    int alvo = 8;

    int idx = buscaPosicaoNoVetor(vet, 0, n - 1, alvo);
    printf("Busca por %d: indice %d\n", alvo, idx);

    return 0;
}
