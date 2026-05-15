#include"delete.h"

NoTr* deleteNode(NoTr * root,int valor )

{
    if(root == NULL)
    return NULL;

    if(valor< root->value)
    {
        root->left =deleteNode(root->left, valor);
    }else
    if(valor> root->value)
    {
       root->right = deleteNode(root->right, valor);
    }else
    {//Quando o node bater com o valor;

        if(root->left ==NULL && root->right == NULL)//quando é a folha(nao tem filhos)
        {
            free(root);
            return NULL;
        }
        else if(root->left == NULL)//tem um filho na direita
            {
                NoTr* aux = root->right;
                free(root);
                return aux;

            }else  if(root->right == NULL)//tem um filho na esquerda
                {
                    NoTr* aux = root->left;
                    free(root);
                    return aux;   
                }else// tem os 2 filhos
                {
                    NoTr *temp = root->right;// da direita;

                    // pega menor da direita
                    while(temp->left != NULL)
                        temp = temp->left;

                    // copia valor
                    root->value = temp->value;

                    // remove duplicado
                    root->right = deleteNode(root->right, temp->value);
                     
        
                }   
            
        }
        return root;
    }

  


                
        
            
    
        
    


