#include"printTree.h"


void printTree(NoTr* root, int nivel)// de maneira visual PreOrder
{
    if(root == NULL)//COMENTÁRIOS: o NULL, não serve para dizer que o nó não tem dados. Ele quer dizer se o ponteiro aponta para um nó, ou seja se o Nó existe ou não !! Logo se o nó existe, realmente não gaurda dados.
    return;
    else
    {
       
        printTree(root->right, nivel + 1);
        
         for(int x=0;x<nivel;x++)
        printf("   ");
        printf("%d\n",root->value);

       printTree(root->left, nivel + 1);
    }
}

void inOrder(NoTr* root)//de maneira crescente EM ORDEM
{
    if( root == NULL)
    return; 

    inOrder(root->left);//para todas as esquerdas até a folha;
      printf("%d\n", root->value);
    inOrder(root->right);//para todas as direitas até a folha;

  
}

void preOrder(NoTr* root)
{
    if(root ==NULL) 
    return;

    preOrder(root->left);//para todas as esquerdas;
    preOrder(root->right);//para todas as direitas;
    
    printf("%d\n",root->value);
    
}


//exemplo de arvore que estava estudadno para aplicar cada order:
//        10
//       /  \
//      5    20
//     / \
//    2   7
