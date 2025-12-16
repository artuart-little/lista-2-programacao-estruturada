#include <stdio.h>

int somaDiv(int n, int d){

    if (d >= n) {
        return 0;
    } else{
        if (n % d == 0){
            return ( d + somaDiv(n, d+1) );
        } else {
            return somaDiv(n, d+1);
        }
    }
}

int ehPerfeito(int n){

    if (somaDiv(n, 1) == n) return 1;
    else return 0;
}

int main() {
    int N;

    printf("Insira o número inteiro:\n");
    scanf("%i", &N);

    printf("A soma dos divisores menores que %i é %i\n", N, somaDiv(N, 1));

    if ( ehPerfeito(N) ) printf("%i é um número perfeito\n", N);
    else printf("%i não é um número perfeito", N);

    return 0;

}