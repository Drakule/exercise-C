#include <stdio.h>

int main()
{
    int seg, hr, min;
    char buffer[10];

    printf("Insira o temp em segundos: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%d", &seg);

    hr = seg/3600;
    seg = seg - (3600*hr);
    min = seg/60;
    seg = seg - (60*min);

    printf("Horas: %d. \nMinutos: %d. \nSegundos: %d.\n",hr, min, seg);

    return 0;

}