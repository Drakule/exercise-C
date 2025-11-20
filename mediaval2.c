#include <stdio.h>
#include <string.h>

int main()
{
   int c = 0;
   float soma = 0;
   char buffer[50];

   printf("Digite NÚMEROS (Digite 'SOMAR' para finalizar)\n");

   while(1)
   {
    printf("Digite o %do valor: ", c+1);
    fgets(buffer, 50, stdin);

    if(strncmp(buffer, "somar\n", 6) == 0)
    {
        break;
    }

    int numero = 0;
    if(sscanf(buffer, "%d", &numero) == 1)
    {
        soma += numero;
        c++;
    }
   }

   if (c > 0)
   {
    printf("Média de %d números: %.2f\n", c, soma/c);
   }

   return 0;
}