#include <stdio.h>
#include <stdlib.h>

//Exercicio 5 - Operações Aritméticas

/*Desenvolva um programa que declare duas variáveis int e realize as operações de soma,
subtração, multiplicação, divisão e módulo entre elas. Exiba os resultados de cada
operação.*/

int main(){
    int num1=0;
    int num2=0;

    printf("Digite um  numero inteiro: \n");
    scanf("%d", &num1);
    printf("\nDigite outro numero inteiro: \n");
    scanf("%d", &num2);
    printf("\n\nOperacoes realizadas com os numeros %d e %d: \n", num1, num2);
    printf("\nSoma: %d + %d = %d\n", num1, num2, num1+num2);
    printf("\nSubtracao: %d - %d = %d\n", num1, num2, num1-num2);
    printf("\nMultiplicacao: %d X %d = %d\n", num1, num2, num1*num2);
    if(num2==0){
        printf("\nDivisao: Nao foi possivel realizar a Divisao, pois o segundo numero eh zero.");
        printf("\n\nJustificativa: Nao existe divisao por zero!\n");
    }else{

        printf("\nDivisao: %d / %d = %.2f\n", num1, num2, (float)num1/num2);
    }


    return 0;
}
