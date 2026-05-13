#include "inserir.h"

NoTr* InsertNewNode(NoTr* root, int data, int level)
{
    if(root == NULL)// verificamos se o ponteiro de nó(o qual pode ser qualquer endereço de memoria já existente) está apontando para algum objeto
    {
       root = malloc(sizeof(NoTr));
       root->value = data;
       root->left = NULL;
       root->right = NULL;
       root->nivel=level;
       return root;


    }else
    { 
        if(root->value>data)
        root->left = InsertNewNode(root->left, data, level + 1);//recursão
        else
        root->right = InsertNewNode(root->right,data, level + 1);//recursão
        return root;
    }
}

//se eu quiser alterar um ponteiro dentro da main a partir de uma função que está for da main, têm duas maneiras de fazer isso :

//1- vc pode criar uma variável local ou usar a variável passada por paramemtro e retornar ela na funtion e receber na main com o ponteiro que vc quer modificar;

//2- Voce tambem pode criar um ponteiro para ponteiro na hora de passar um parametro e ai não precisa retornar nada, pois o ponteiro de ponteiro está diretamente ligado aquele ponteiro que vc passa por referencia na main;

