#include"mergeSort.h"

void mergeSort(int*list,int init, int final)
{
    if(init<final)
    {
        int middle = (final +  init)/2;
        mergeSort(list,init,middle);//para a lista da esquerda;
        mergeSort(list,middle + 1,final);//para a lista da direita;
       merge(list,init,middle,final);
    }

}

int* merge(int*vet,int init, int middle, int final)
{
    int aux[100];
    int i = init;//para a lista da esquerda;
    int j= middle + 1; //para a lista da direita;
    int k=0;//para a auxiliar;


    while(i<=middle && j<=final)
    {
        if(vet[i]<=vet[j])// o <= serve para manter a establidade do codigo;
        {
            aux[k]= vet[i];
            i++;
        }else
        {
             aux[k] = vet[j];
             j ++;
        }
        k ++;
    }

    //Caso sobre alguns elementos em uma das listas:

    //esquerda:
    while(i<=middle)
    {
        aux[k]= vet[i];
        i++;
    }

    //direita:
    while(j<=final)
    {
        aux[k]=vet[j];
        j++;
    }

    //Passando os dados do noss aux para a fila verdadeira:

    for(int x=init, w=0;x<=final;x ++, w++)
    vet[x]=aux[w];

    return vet;     

}