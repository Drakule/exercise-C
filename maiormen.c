#include <stdio.h>

int main()
{
    int a, b;
    char buffer[10];

    printf("Insira o primeiro valor: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%d", &a);

    printf("Insira o segundo valor: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%d", &b);

    if(a == b)
    {
        printf("Os números são iguais.\n");
    }
    else
    {
        printf("O maior é: %d\n", (a > b) ? a : b);
    }

    return 0;
}