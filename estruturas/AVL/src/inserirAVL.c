#include"utils/inserirAVL.h"
#include"utils/newNode.h"

void inserirAVL(Node*root,int value)
{
    if(root ==NULL)
    root = newNode(value);

    else if(value>root->data)
    {
        inserirAVL(root->right, value);//recursão
    }else if(value<root->data)
    inserirAVL(root->left, value);//recursão
    else
    printf("\nInsira um valor diferente do pai\n");
}