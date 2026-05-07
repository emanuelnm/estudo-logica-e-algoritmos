#include <stdio.h>

int main() {
		
		// Cores básicas (foreground)
    	printf("\033[0;30m Preto \033[0m\n");
		printf("\033[0;31m Vermelho \033[0m\n");
		printf("\033[0;32m Verde \033[0m\n");
		printf("\033[0;33m Amarelo \033[0m\n");
		printf("\033[0;34m Azul \033[0m\n");
		printf("\033[0;35m Magenta \033[0m\n");
		printf("\033[0;36m Ciano \033[0m\n");
		printf("\033[0;37m Branco \033[0m\n");
		
		// Versões em negrito (bright)
		printf("\033[1;31m Vermelho negrito \033[0m\n");
		printf("\033[1;32m Verde negrito \033[0m\n");
		printf("\033[1;33m Amarelo negrito \033[0m\n");
		printf("\033[1;34m Azul negrito \033[0m\n");
		printf("\033[1;35m Magenta negrito \033[0m\n");
		printf("\033[1;36m Ciano negrito \033[0m\n");
		
		// Background (fundo)
		printf("\033[41m Fundo vermelho \033[0m\n");
		printf("\033[42m Fundo verde \033[0m\n");
		printf("\033[43m Fundo amarelo \033[0m\n");
		printf("\033[44m Fundo azul \033[0m\n");
		printf("\033[45m Fundo magenta \033[0m\n");
		printf("\033[46m Fundo ciano \033[0m\n");
		
		// Cores 256 (mais avançado)
		printf("\033[38;5;202m Laranja custom \033[0m\n");
		printf("\033[38;5;93m Roxo custom \033[0m\n");
		printf("\033[38;5;46m Verde neon \033[0m\n");
		
		// RGB (true color – terminais modernos)
		printf("\033[38;2;255;105;180m Rosa \033[0m\n");
		printf("\033[38;2;0;255;255m Ciano claro \033[0m\n");
		printf("\033[38;2;255;165;0m Laranja \033[0m\n");

    return 0;
}