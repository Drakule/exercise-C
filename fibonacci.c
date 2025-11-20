#include <stdio.h>

int main()
{
    int i, a, b, atual;
    a = 1;
    b = 0;

    printf("Sequência de Fibonacci (8 primeiros termos)\n");
    printf("%d ", b);
    printf("%d ", a);

    for (i = 3; i <= 8; i++)
    {
        atual = a + b;
        printf("%d ", atual);
        b = a;
        a = atual;
    }

    printf("\n");
    return 0;
}