#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
	double renda;
} Cliente;

Cliente gerarCliente(){
	Cliente cliente;
	cliente.renda = (rand() % 20001) - 1000;
	return cliente;
}

double calcularMedia(Cliente clientes[], int tamanho){
	double soma = 0;
	int validos = 0;
	
	for(int i = 0; i < tamanho; i++){
		if(clientes[i].renda > 0){
			soma += clientes[i].renda;
			validos++;
		}
	}
	
	if(validos == 0) return 0;
	return soma / validos;
}

int main(){
	srand(time(NULL));
	
	Cliente clientes[50000];
	
	for(int i = 0; i < 50000; i++){
		clientes[i] = gerarCliente();
	}
	
	double media = calcularMedia(clientes, 50000);
	
	printf("--------------------\n");
	printf("Media de renda valida: %.2f\n", media);
	printf("--------------------\n");
	
	return 0;
}