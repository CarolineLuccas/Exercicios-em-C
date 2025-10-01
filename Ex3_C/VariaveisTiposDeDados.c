#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>//Biblioteca para reconhecer variável booleana

//Exercicio 3 - Variaveis e Tipos de dados

/*Crie um programa que declare e inicialize variáveis de todos os tipos primitivos em C (int,
double, char, boolean, etc.). Exiba o valor de cada variável no console.*/

int main(){
    int num = 10;
    double num2 = 2.5;
    char letra = 'a';
    bool isFalse = true;

    printf("Valores armazenados nas variaveis: \n");
    printf("\n\nValor de num: %d", num);
    printf("\nValor de num2: %.2f", num2);
    printf("\nValor de letra: %c", letra);
    printf("\nValor de bool (1 para Verdadeiro e 0 para Falso): %d\n", isFalse);

    return 0;
}
