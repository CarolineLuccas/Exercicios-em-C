#include <stdio.h>
#include <stdlib.h>

//Exercicio 4 - Conversão de Tipos

/*Escreva um programa que converta um valor double em int e outro valor int em double.
Exiba os resultados das conversões e explique a diferença entre conversão explícita e
implícita.*/

int main(){
    int num1 = 10;
    double num1Double = (double)num1;
    double num2 = 2.5;
    int num2Int = (int)num2;

    printf("Os numeros 1 e 2 sao: %d e %.2f\n", num1, num2);
    printf("\nO numero 1 eh do tipo inteiro, convertido para double fica: %.2f\n", num1Double);
    printf("\nO numero 2 eh do tipo double, convertido para inteiro fica: %d\n", num2Int);


    return 0;
}
