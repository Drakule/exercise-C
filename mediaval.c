#include <stdio.h>
#define V 4
#define N 50

int main()
{
    int i;
    int num[V];
    float soma;
    char buffer[N];

    for(i = 0; i < V; i++)
    {
        printf("Informe o %do valor: ", i+1);
        fgets(buffer, N, stdin);
        sscanf(buffer, "%d", &num[i]);
    }
    for(i = 0; i < 4; i++)
    {
        soma += num[i];
    }

    soma = soma / V;

    printf("A média dos valores é: %.2f \n", soma);
    
    return 0;

}