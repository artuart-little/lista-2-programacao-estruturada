#include <stdio.h>

int somaDigitos(int n){
    if (n <= 9){
        return n;
    }
    else {
        return (n % 10) + somaDigitos(n / 10);
    }
}
int main() {
    int N;

    printf("Insira o número inteiro:\n");
    scanf("%i", &N);

    printf("A soma dos dígitos de %i é %i", N, somaDigitos(N));

    return 0;

}