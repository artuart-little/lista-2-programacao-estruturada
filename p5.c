#include <stdio.h>

unsigned int passos(int n){

    if (n == 1){
        return 0;
    }else if (n % 2 == 0){
        return 1 + passos(n / 2);
    } else {
        return 1 + passos(n - 1);
    }

}

int main() {
    unsigned int N;

    printf("Insira o valor:\n");
    scanf("%i", &N);

    printf("A quantidade de passo(s) preciso(s) para reduzir %i a 1 é(são): %i \n", N, passos(N));

    return 0;

}