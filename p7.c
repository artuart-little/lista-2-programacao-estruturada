#include <stdio.h>

int somaDiv(int n, int acumulador) {
    if (n == 0) return acumulador;
    return somaDiv(n / 10, acumulador * 10 + n % 10);
}

int ehPalindromo(int n){

    if (somaDiv(n, 0) == n) return 1;
    else return 0;
}

int main() {
    int N;

    printf("Insira o número inteiro:\n");
    scanf("%i", &N);

    if ( ehPalindromo(N) ) printf("%i é um palíndromo\n", N);
    else printf("%i não é palíndromo", N);

    return 0;

}