//gcc src/main.c src/inserir.c src/printThree.c -o program

#include"basics.h"
#include"inserir.h"
#include"printThree.h"


int main(void)
{
    
    NoTr *root;
    int options;
    int dado;

    printf("\nInserção em arvóre binária :\n");
    printf("0-Sair 1-Inserir 2-Printar\n");
    scanf("%d", & options);

    switch (options)
    {
    case 0:
        printf("\nSaindo...\n");
        break;
    case 1:
    printf("Qual dado deseja inserir:\n");
        scanf("%d", &dado);
        root = InsertNewNode(root,dado, 0);
    default:
        break;
    }

    
    return 0;
}