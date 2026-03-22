#include <stdio.h>

char tabuleiro[3][3];

void iniciarTabuleiro() {
	int i, j;
	for (i = 0; i < 3; i++) {
		for(j = 0; j < 3; j++) {
			tabuleiro [i][j] = ' ';
		}
	}
}

void mostrarTabuleiro() {
	printf("\n");
	int i;
	for (i = 0; i < 3; i++) {
		printf(" %c | %c | %c ", tabuleiro[i][0], tabuleiro[i][1], tabuleiro[i][2]);
		if(i < 2) printf("\n-----------\n");
	}
	printf("\n\n");
}

int verificaVitoria(char jogador) {
	int i;
	for (i = 0; i < 3; i++) {
		if(tabuleiro[i][0] == jogador && tabuleiro[i][1] == jogador && tabuleiro[i][2] == jogador)
			return 1;
		
		if(tabuleiro[0][i] == jogador && tabuleiro[1][i] == jogador && tabuleiro[2][i] == jogador)
			return 1;
	}
	
	if ( tabuleiro[0][0] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][2] == jogador)
		return 1;
	
	if ( tabuleiro[0][0] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][2] == jogador)
		return 1;
	
	return 0;
}

int verificarEmpate() {
	int i, j;
	for(i = 0; i < 3; i++) {
		for(j = 0; j < 3; j++) {
			if (tabuleiro[i][j] == ' ')
				return 0;
		}
	}
	return 1;
}


int main() {
	int linha, coluna;
	char jogador = 'X';
	
	iniciarTabuleiro();
	
	while(1) {
		mostrarTabuleiro();
		
		printf("Jogador %c, digite a linha (0 a 2): ", jogador);
		scanf("%d", &linha);
		
		printf("Jogador %c, digite a coluna (0 a 2): ", jogador);
		scanf("%d", &coluna);
		
		if(linha < 0 || linha > 2 || coluna < 0 || coluna > 2 || tabuleiro[linha][coluna] != ' ') {
			printf("Jogada invalida!\n");
			continue;
		}
		
		tabuleiro[linha][coluna] = jogador;
		
		if(verificaVitoria(jogador)) {
			mostrarTabuleiro();
			printf("Jogador %c venceu!!\n", jogador);
			break;
		}
		
		if(verificarEmpate()) {
			mostrarTabuleiro();
			printf("Deu empate!!");
			break;
		}
		
		jogador = (jogador == 'X') ? 'O' : 'X';
	}
	
	return 0;
}