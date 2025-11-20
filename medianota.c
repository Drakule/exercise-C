#include <stdio.h>

int main()
{
    char buffer[20], aluno[20];
    float m1, m2, m3, media;

    printf("Insira o nome do aluno: ");
    fgets(aluno, 20, stdin);

    printf("Insira a nota do trabalho de laboratório: ");
    fgets(buffer, 20, stdin);
    sscanf(buffer, "%f", &m1);

    printf("Insira a nota da avaliação semestral: ");
    fgets(buffer, 20, stdin);
    sscanf(buffer, "%f", &m2);

    printf("Insira a nota do exame final: ");
    fgets(buffer, 20, stdin);
    sscanf(buffer, "%f", &m3);

    media = (m1 + m2 + m3)/3;

    printf("Media final de %s: %.2f", aluno, media);

    if ( media >= 7)
    {
        printf("\nStatus: Aprovado!!\n");
    }
    else
    {
        printf("\nStatus: Reprovado!!\n");
    }

    return 0;


}