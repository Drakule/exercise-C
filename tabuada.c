#include <stdio.h>

int main()
{
    int i, c;
    int num[10] = {1,2,3,4,5,6,7,8,9,10};
    char buffer[10];

    printf("Tabuada\nQual número você quer saber a tabuada? ");
    fgets(buffer, 10, stdin);
    sscanf(buffer, "%d", &c);

    for(i = 0; i < 10; i++)
    {
         printf("%d x %d = %d\n", c, num[i], num[i] * c);
    }

    return 0;
}