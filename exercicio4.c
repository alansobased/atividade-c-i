#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
	int idade;
	float temp;
	int freq, dor;
} Paciente;

Paciente gerarPaciente(){
	Paciente paciente;
	paciente.idade = rand() % 99 + 1;
	paciente.temp = rand() % 40 + 1;
	paciente.freq = rand() % 150 + 1;
	paciente.dor = rand() % 9 + 1;
		
	return paciente;
}

void exibirRelatorio(int criticos, int moderados, int normais){
	printf("\n----------------\n");
	printf("Criticos: %d\n", criticos);
	printf("Moderados: %d\n", moderados);
	printf("Normais: %d\n", normais);
	printf("----------------\n");
}

void exibirPaciente(Paciente paciente){
	printf("----------------\n");
	printf("Idade: %d\n", paciente.idade);
	printf("Temperatura: %.2f\n", paciente.temp);
	printf("Frequencia: %d\n", paciente.freq);
	printf("----------------\n");
}

int classificarPaciente(Paciente paciente){
	if(paciente.temp > 39 || paciente.freq > 120) return 2;
	if(paciente.temp >= 37) return 1;
	return 0;
}

int main(){
	int criticos = 0, moderados = 0, normais = 0;
	
	srand(time(NULL));
	Paciente pacientes[100];
	
	for(int i = 0; i < 100; i++){
		pacientes[i] = gerarPaciente();
	}
	
	for(int i = 0; i < 100; i++){
		int ans = classificarPaciente(pacientes[i]);
		
		if(ans == 2){
			criticos++;
			printf("Paciente %d critico\n", i);
			exibirPaciente(pacientes[i]);
			printf("Continuar? (1 sim / 0 nao): ");
			
			int input = 0;
			scanf("%d", &input);
			
			if(!input) break;
		}
		else if(ans == 1){
			moderados++;
		}
		else{
			normais++;
		}
	}
	
	exibirRelatorio(criticos, moderados, normais);
	
	return 0;
}