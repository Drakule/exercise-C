#include <stdio.h>

int main()
{
    char buffer[10];
    float m1, m2, m3, media;

    printf("Insira a nota do trabalho de laboratório: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &m1);

    printf("Insira a nota da avaliação semestral: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &m2);

    printf("Insira a nota do exame final: ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%f", &m3);

    media = (m1*2 + m2*3 + m3*5)/10;

    printf("Média: %.2f\n", media);

    if(media >= 8 && media <= 10)
    {
        printf("Média ponderada: A\n");
    }
    else if(media >= 7 && media < 8)
    {
        printf("Média ponderada: B\n");
    }
    else if(media >= 6 && media < 7)
    {
        printf("Média ponderada: C\n");
    }
    else if(media >= 5 && media < 6)
    {
        printf("Média ponderada: D\n");
    }
    else if(media >= 0 && media < 5)
    {
        printf("Média ponderada: E\n");
    }

    return 0;

}