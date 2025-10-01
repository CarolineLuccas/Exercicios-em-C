#include <stdio.h>
#include <stdlib.h>

//Exercicio 6 - Constantes

/*Crie um programa que utilize a palavra-chave const para declarar uma constante que
representa a velocidade da luz no vácuo. Tente alterar o valor da constante e observe o
comportamento do compilador.*/

int main(){
    const float velLuz = 299792458;

    printf("A velocidade da luz no vacuo eh: %.1f m/s^2\n", velLuz);
    //ESTA LINHA CAUSA UM ERRO DE COMPILAÇÃO velLuz = 300000000;

    return 0;
}
