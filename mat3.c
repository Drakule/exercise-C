#include <stdio.h>

int main()
{
    int c, i, x;
    int mat[3][3];
    char buffer[10];
    int achou = 0;

    for(c = 0; c < 3; c++)
    {
        for(i = 0; i < 3; i++)
        {
            printf("Insira o dado da posição [%d][%d]: \n", c, i);
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%d", &mat[c][i]);
        }
    }

    printf("\n=== MATRIZ DIGITADA ===\n");
    for(c = 0; c < 3; c++)
    {
        for(i = 0; i < 3; i++)
        {
            printf("%d\t", mat[c][i]);
        }
        printf("\n");
    }

    printf("Insira o elemento que quer buscar: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%d", &x);

     for(c = 0; c < 3; c++)
    {
        for(i = 0; i < 3; i++)
        {
            if(mat[c][i] == x)
            {
                printf("Elemento %d encontrado na posição [%d][%d]\n", x, c, i);
                achou = 1;
            }
        }
    }

    if(!achou)
    {
        printf("Elemento %d não encontrado na matriz!\n", x);
    }

}