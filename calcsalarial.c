#include <stdio.h>

float calcSalRec(float n_hr, float s_min)
{
    float hr_t, s_brt, imp, s_rec;

    hr_t = s_min / 2.0;
    s_brt = n_hr * hr_t;
    imp = s_brt * 3 / 100;
    s_rec = s_brt - imp;
    return s_rec;
}

int main()
{
    float horas_trab, sal_min, sal_rec;
    char buffer[10];

    printf("Insira o número de horas trabalhadas: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &horas_trab);

    printf("Insira o salário mínimo: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &sal_min);

    sal_rec = calcSalRec(horas_trab, sal_min);

    printf("Salário a receber: R$ %.2f \n", sal_rec);

}