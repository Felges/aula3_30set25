//
// Created by Felges on 30/09/2025.
//
#include "stdio.h"

/**
 *entrar na sala 208 e pegar numa cadeira e transportar cadeiras da 208 para 214
 *nc208= numero de cadeiras
 *nc214
 *
 **/
void aula3_30set25() {
    printf("Exercicio While\n");
    int nc208 = 30, nc214 = 0;
    int nct;
    printf("nc214 Inicial= %d\n", nc214);
    printf("nc214 Inicial= %d\n", nc208);
    printf("Qual o nct?\n");
    scanf(" %d", &nct);
    while (nc214 < nct) {
        nc214 += 1;
        nc208 -= 1;
    }
    printf("nc214 final = %d\n", nc214);
    printf("nc214 final= %d\n", nc208);
}


/**
 *Ficha 1, exercicio 9, 10 e 11
 */

/*
 *ex9
*Escreva um algoritmo para calcular a soma de todos os números inteiros positivos, inferiores ou iguais
a 1000
 */
void exe9_ficha1() {
    int n=0;
    do {
        n+=n+1;

    }
    while (n<=1000);
    printf("N= %d\n",n);
}

/*exe adicional:
 *le N numeros, fazer a soma e a media deles
*/
void aula3() {
     aula3_30set25();
 }