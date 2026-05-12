#include"mergeSort.h"

int main(void)
{
    int v[]={1,25,874,0,45,54,21,4}; //VETOR TESTE;

    mergeSort(v,0,7);

//printando a fila organizada pelo Merge Sort:

printf("Fila organizada:\n");
for(int x = 0;x<7;x++)
printf("%d / ",v[x]);

    return 0;
}