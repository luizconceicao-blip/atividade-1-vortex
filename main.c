#include <stdio.h>

int main(void) {
char nome[30];
int idade;
float altura;
double peso;
char inicial;


printf("Nome: ");
scanf("%29s", nome);

printf("Idade: ");
scanf("%d", &idade);

printf("Altura (m): ");
scanf("%f", &altura);
printf("Peso (kg): ");
scanf("%lf", &peso);

printf("Inicial do sobrenome: ");
scanf(" %c", &inicial);


int ano = 2026- idade;
double IMC = peso/(altura*altura); 


printf("\n--- Dados cadastrados ---\n");
printf("Nome: %s\n", nome);
printf("Idade: %d anos\n", idade);
printf("Altura: %.2f m\n", altura);
printf("Peso: %.2f kg\n", peso);
printf("Inicial: %c\n", inicial);
printf("ano de nascimento estimado: %d \n", ano);
printf("IMC: %.2f \n ", IMC);


return 0;
}