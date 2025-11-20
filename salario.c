#include <stdio.h>

int main()
{
    float sal, perc, aumento, novo_sal;
    char buffer[10];

    printf("Insira o salário: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &sal);

    printf("Insira o percentual de aumento: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &perc);

    aumento = sal * perc/100;
    novo_sal = sal + aumento;

    printf("Valor do aumento: %.2f \n", aumento);
    printf("Novo salário: %.2f \n", novo_sal);

    return 0;
}