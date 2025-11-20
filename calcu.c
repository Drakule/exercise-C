#include <stdio.h>

int main()
{
    int i, resul;
    float  a, b, r;
    char buffer[10];

    printf("----CALCULADORA----\n Insira 1 para SOMAR\n Insira 2 para SUBTRAIR\n Insira 3 para MULTIPLICAR\n Insira 4 para DIVIDIR\n");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%d", &i);

    switch(i)
    {
        case 1:
            printf("Insira o primeiro valor: ");
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%f", &a);
            printf("Insira o segundo valor: ");
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%f", &b);
            resul = a + b;
            printf("Resultado: %d\n", resul);
            break;
        case 2:
            printf("Insira o primeiro valor: ");
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%f", &a);
            printf("Insira o segundo valor: ");
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%f", &b);
            resul = a - b;
            printf("Resultado: %d\n", resul);
            break;
        case 3:
            printf("Insira o primeiro valor: ");
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%f", &a);
            printf("Insira o segundo valor: ");
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%f", &b);
            resul = a * b;
            printf("Resultado: %d\n", resul);
            break;
        case 4:
            printf("Insira o primeiro valor: ");
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%f", &a);
            printf("Insira o segundo valor: ");
            fgets(buffer, 10, stdin);
            sscanf(buffer, "%f", &b);
            r = a / b;
            printf("Resultado: %.2f\n", r);
            break;
        default:
            printf("Valor inválido!!!\n");
            break;
    }

    return 0;
}