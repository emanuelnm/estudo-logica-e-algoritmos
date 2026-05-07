#include <stdio.h>

int main(){
    char a;
    char b;
    char c;

    printf("digite a primeira letra: " );
    fflush(stdin);
    scanf("%c", & a);

    printf("digite a segunda letra: " );
    fflush(stdin);
    scanf("%c", & b);

    c = 'c';

    printf("%i %i %i", a, b , c);
    printf("\n%c %c %c", 100, 101 , 102);

    // printf("\nDigite tres caracteres: ");
    // fflush(stdin);
    // scanf("%c %c %c", &a, &b, &c);

    // printf("%c %c %c", a, b , c);


    return 0;
}

