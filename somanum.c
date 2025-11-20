#include <stdio.h>

int main ()
{
    int i = 1;
    int soma = 0;

    while(i<=10)
    {
        soma += i;
        i++;
    }

    printf("Somatório: %d\n", soma);
    return 0;
}