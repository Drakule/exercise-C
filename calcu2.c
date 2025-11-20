#include <stdio.h>

int main()
{
    int i;
    float a, b, resultado;
    char buffer[10];

    printf("-----CALCULADORA-----\nInsira 1 para SOMAR\nInsira 2 para SUBTRAIR\nInsira 3 para MULTIPLICAR\nInsira 4 para DIVIDIR\n---------------------\n");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%d", &i);

    printf("Insira o primeiro valor: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &a);

    printf("Insira o segundo valor: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &b);

    switch(i)
    {
        case 1:
            resultado = a + b;
            break;
        case 2:
            resultado = a - b;
            break;
        case 3:
            resultado = a * b;
            break;
        case 4:
            if(b != 0)
            {
                resultado = a / b;
            }
            else
            {
                printf("Erro!!! Divisão por zero!!!\n");
                return 1;
            }
            break;
        default:
            printf("Valor inválido!!\n");
            return 1;
    }

    printf("Resultado: %.2f\n", resultado);

    return 0;
}