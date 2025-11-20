#include <stdio.h>
#include <string.h>

typedef struct dados_pessoais
{
    char nome[40];
    int idade;
    float peso, altura;
} dados_pessoais;

int main()
{
    dados_pessoais lista[3];
    int i;
    char buffer[40];
    
    for(i = 0; i < 3; i++)
    {
        printf("Insira os dados do %do paciente \n", i+1);
        printf("Nome: ");
        fgets(buffer, 40, stdin);
        buffer[strcspn(buffer, "\n")] = '\0';
        strcpy(lista[i].nome, buffer);

        printf("Idade: ");
        fgets(buffer, 40, stdin);
        sscanf(buffer, "%d", &lista[i].idade);

        printf("Peso: ");
        fgets(buffer, 40, stdin);
        sscanf(buffer, "%f", &lista[i].peso);

        printf("Altura: ");
        fgets(buffer, 40, stdin);
        sscanf(buffer, "%f", &lista[i].altura);
        
        printf("\n");
    }

    printf("-PACIENTES REGISTRADOS- \n");
    for(i = 0; i < 3; i++)
    {
        printf("Paciente %d\n", i+1);
        printf("Nome: %s \n", lista[i].nome);
        printf("Idade: %d \n", lista[i].idade);
        printf("Peso: %.2f \n", lista[i].peso);
        printf("Altura: %.2f \n", lista[i].altura);
        printf("\n");
    }
}