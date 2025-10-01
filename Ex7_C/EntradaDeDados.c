#include <stdio.h>
#include <stdlib.h>

//Exercicio 7 - Entrada de Dados

/*Escreva um programa que leia um número inteiro e um número decimal do teclado e, em
seguida, exiba a soma desses números no console.*/

int main(){
    int num1=0;
    double num2=0;
    double soma=0;

    printf("Digite um numero inteiro: \n");
    scanf("%d", &num1);
    printf("\nDigite outro numero, soh que decimal: \n");
    scanf("%lf", &num2);
    soma = num1 + num2;
    printf("\nSoma: %d + %.2f = %.2f\n\n", num1, num2, soma);

    return 0;
}
