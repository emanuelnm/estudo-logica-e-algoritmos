#include <stdio.h>
int main()
{
    int v1, v2, soma;

    v2 = 60;

    printf("digite o valor de v1: ");
    scanf("%i", &v1);

    v2 = 40;

    soma = v1 + v2;

    printf("\nmostrar o resultado da soma de %i + %i = %i", v1, v2, soma);
    return 0;
}