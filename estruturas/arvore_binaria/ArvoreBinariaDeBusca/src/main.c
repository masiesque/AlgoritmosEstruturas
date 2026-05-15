//gcc src/main.c src/inserir.c src/printTree.c src/delete.c -o program

#include"basics.h"
#include"inserir.h"
#include"printTree.h"
#include"delete.h"
#include<locale.h>


int main(void)
{
    setlocale(LC_ALL, "Portuguese");//setando acentuação
    
    NoTr *root= NULL;// vc precisa inicializar ela NULL, para que n tenha risco de existir nenhum lixo de memória e que ela passe pela validação do metodo inserir,de maneira correta
    int options;
    int dado,ord,itenDele;

  do{
    printf("\n_________________________________________\n");
        printf("\nInsercao em arvore binaria :\n");
        printf("\n0-Sair 1-Inserir 2-Printar 3-deletar\n");
        scanf("%d", & options);
    printf("\n_________________________________________\n");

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
           
            printf("Deseja printar:\n 1- PreOrder 2-InOrder 3- PostOrder\n");
            scanf("%d", & ord);
                switch (ord)
                {
                case 1:
                    printf(" \n");
                     printTree(root,0);
                 break;

                 case 2: 
                 printf(" \n");
                  inOrder(root);
                 break;

                 case 3: 
                 printf(" \n");
                  preOrder(root);
                 break;

                default:
                printf("\nEscolha uma opção que exista\n");
                 break;
                }
                break;
                case 3: 
                 printf("Insira um valor para ser deletado:\n");
                 scanf("%d",& itenDele);
                 root = deleteNode(root,itenDele);
                 printf("Item deletado !!");
                 break;

        default:
            printf("Selecione algumas das opções válidas acima!!");
            break;
        }


    }while(options !=0);
    
    return 0;
}