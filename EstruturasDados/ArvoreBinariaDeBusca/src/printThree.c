#include"printThree.h"


void printThree(NoTr* root)
{
    if(root == NULL)
    return;
    else
    {
       
        printThree(root->right);
        
         for(int x=0;x<root->nivel;x++)
        printf("   ");
        printf("%d",root->value);

       printThree(root->left);
    }
}

//COMENTÁRIOS: o NULL, não serve para dizer que o nó não tem dados. Ele quer dizer se o ponteiro aponta para um nó, ou seja se o Nó existe ou não !! Logo se o nó existe, realmente não gaurda dados.w