#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int buscarId(int ids[], int tamanho, int id){
	for(int i=0; i<tamanho; i++){
        if(ids[i] == id) return i;
    }
	return -1;
}

int main(){
	srand(time(NULL));
	
	int n = 1000000;
	int *ids = malloc(n * sizeof(int)); // alocado no heap pq n da pra passar de 100k no stack
	
	for(int i = 0; i < n; i++){
		ids[i] = rand();
	}
	
	int alvo = ids[rand() % n];
	
	int posicao = buscarId(ids, n, alvo);
	
	puts("--------------------");
	
    printf("ID buscado: %d\n", alvo);

	if(posicao != -1){
		printf("ID encontrado na posicao: %d\n", posicao);
	} else {
		puts("ID nao encontrado");
	}
	puts("--------------------");
	
    free(ids);
	
	return 0;
}