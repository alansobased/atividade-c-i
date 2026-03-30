#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct Transacao 
{
	double valor;
} Transacao;

int analisarTransacao(Transacao transacao){
	if(transacao.valor > 50000) return 2; // suspeita
	if(transacao.valor > 10000) return 1; // acima de 10k
	return 0; // normal
}

void exibirRelatorio(int suspeitas, int acima, int normais){
	puts("--------------------");
	puts("Transacoes :");
	printf("Suspeitas -> %d\n", suspeitas);
	printf("Acima de 10k -> %d\n", acima);
	printf("Normais -> %d\n", normais);
	puts("--------------------");
}


int main(){
	int suspeitas = 0, acima = 0, normais = 0;

	Transacao transacoes[100];
	
	srand(time(NULL));
	
	for(int i = 0; i < 100; i++){
		transacoes[i].valor = rand() * 1.83 + 1; // maximo do rand é 32k e alguma coisa, multiplicando por esse valor a transacao pode chegar a 60k
	}
	
	for(int i = 0; i < 100; i++){
		int ans = analisarTransacao(transacoes[i]);
		if(ans == 2) suspeitas++;
		else if(ans == 1) acima++;
		else normais++;
	}
	
	exibirRelatorio(suspeitas, acima, normais);
	
	return 0;
}
