#include"utils/newNode.h"


Node* newNode(int value)
{
    Node* newN = malloc(sizeof(Node));
    if(newN)
    {
    newN->data = value;
    newN->left =NULL;
    newN->right=NULL;   
    newN->height = 0;//sempre que inserimos um novo nó ele é folha, e a altura de uma folha é sempre 0;
    }else
    {
        printf("Erro na alocação de memória dinâmica heap");
        return NULL;
    }
}