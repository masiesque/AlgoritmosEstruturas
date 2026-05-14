//gcc src/main.c src/inserir.c src/printThree.c -o program

#include"basics.h"
#include"inserir.h"
#include"printThree.h"
#include<locale.h>


int main(void)
{
    setlocale(LC_ALL, "Portuguese");//setando acentuação
    
    NoTr *root;
    int options;
    int dado;

  do{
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
            root = InsertNewNode(root,dado);
            break;
            case 2: 
                printThree(root,0);
                break;

        default:
            printf("Selecione algumas das opções válidas acima!!");
            break;
        }


    }while(options !=0);
    
    return 0;
}