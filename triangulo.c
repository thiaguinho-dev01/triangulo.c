#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[])
{
    if (argc == 1)
    {
        printf("Você precisa digitar um número inteiro positivo.\n");
        exit(0);
    }

    int n = atoi(argv[1]);

    if (n <= 0)
    {
        printf("Você precisa digitar um número inteiro positivo.\n");
        exit(0);
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    printf("Criado por Thiago Bonfanti");
}
