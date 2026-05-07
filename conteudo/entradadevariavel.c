#include <stdio.h>

int main() {
	char c1;
	
	printf("Digite uma letra: ");
	c1 = getchar();
	
	printf("Digitado: %c", c1);
	
	printf("\n");
	return 0;

}
/*
Comando de Entrada - “getchar()” / Variável
______________________________________________________________

[c1 = getchar();] - obtém o caractere digitado e armazena na variável c1
______________________________________________________________
*/