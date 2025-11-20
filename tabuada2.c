#include <stdio.h>

int main()
{
    int i, c;
    int num[10] = {1,2,3,4,5,6,7,8,9,10};

    for(i = 0; i < 10; i++)  // Loop pelas tabuadas (1 a 10)
    {
        printf("\n--- Tabuada do %d ---\n", num[i]);  // Título
        for(c = 1; c <= 10; c++)  // Loop pelos multiplicadores (1 a 10)
        {
            printf("%d x %d = %d\n", num[i], c, num[i] * c);
        }
    }
    return 0;
}