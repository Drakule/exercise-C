#include <stdio.h>

float calcLucroDist(float p_fab, float por_dist)
{
    return p_fab * por_dist / 100;
}
float calcImpost(float p_fab, float por_imp)
{
    return p_fab * por_imp / 100;
}
float calcPrecoFinal(float p_fab, float v_dist, float v_imp)
{
    return p_fab + v_dist + v_imp;
}

int main()
{
    float preco_f, porce_dist, porc_i, lucro_dist, imp, vlr_f;
    char buffer[10];

    printf("Insira o preço de fábrica: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &preco_f);

    printf("Insira o percentual de lucro do distribuidor: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &porce_dist);

    printf("Insira o percentual do imposto: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &porc_i);

    lucro_dist = calcLucroDist(preco_f, porce_dist);
    imp = calcImpost(preco_f, porc_i);
    vlr_f = calcPrecoFinal(preco_f, lucro_dist, imp);

    printf("Lucro do Distribuidor: R$ %.2f \n", lucro_dist);
    printf("Impostos: R$ %.2f \n", imp);
    printf("Valor Final: R$ %.2f \n", vlr_f);

    return 0;
}