#include"utils/nodeHeight.h"
//modularizando as funções;
//obs: retornar NULL só é usafo quando se está mechendo com ponteiros e o -1 para numeros inteiros;
short biggestSubT(short a, short b)
{
    if(a != -1 && b != -1)
    return (a>b)? a: b;
    return -1;
}

short showHeight(Node*root)
{
    if(root == NULL)
    return -1;
    return root->height;
}

short FB(Node*root)
{
    if(root)
    return showHeight(root->left) - showHeight(root->right);
    return -1;

//Fator de Balanceamento(FB)-> H subarvore esquerda - H subarvore direita
// |--> entre (-1,0,1) balanceada;
// |--> (2 ou -2) desbalanceada; numeros positivos balanceamento para a esquerda/numero negativos balanceamento para a direita
}

Node* leftRotation(Node*no)
{
    Node*x,* y;

    //setamos os AUXs;
    x=no->right;//nova raiz;
    y=x->left;

    //realizando a rotação:
    x->left=no;
    no->right=y;
    //realizando a rotação:

    //alterando a altura:
    no->height =(biggestSubT(no->left, no->right) + 1);
    x->height=(biggestSubT(x->left, x->right)+ 1);
    //alterando a altura:
    return x;
}

Node* rightRotation(Node*no)
{
    Node* x, *y;
    //setando os AUXs
    x=no->left;
    y=x->right;
    //setando os AUXs

    //realizando a rotação
    x->right= no;
    no->left=y;
    //realizando a rotação

    //alterando a altura:
    no->height=(biggestSubT(no->left,no->right) + 1);
    x->height=(biggestSubT(x->right, x->left) + 1);
    //alterando a altura:
    return x;
}