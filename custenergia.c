#include <stdio.h>

void calcKW(float v_sal, float q_kw, float *v_kw, float *v_rs, float *v_dsc)
{
    (*v_kw) = v_sal / 1000;
    (*v_rs) = (*v_kw) * q_kw;
    (*v_dsc) = (*v_rs) * 0.85;
}

int main()
{
    float val_sal, qtde_kw, val_kw, val_reais, val_desc;
    char buffer[10];

    printf("Insira o salário mínimo: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &val_sal);

    printf("Quantidade de Kilowatt gasto: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &qtde_kw);

    calcKW(val_sal, qtde_kw, &val_kw, &val_reais, &val_desc);

    printf("Valor de 1 KW (Em R$): %.2f \n", val_kw);
    printf("Valor a ser pago pela residência (Em R$): %.2f \n", val_reais);
    printf("Valor com desconto (Em R$): %.2f \n", val_desc);

    return 0;
}