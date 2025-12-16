#include <stdio.h>

int somaMultiplos(int inicio, int fim, int k){
    
    int soma = 0;

    for (inicio; inicio <= fim; inicio++){
       soma = soma + (k*inicio);
    }

    return soma;
}

int main() {
    int start, end, valor;

    printf("Insira o valor de início:\n");
    scanf("%i", &start);

    printf("Insira o valor final:\n");
    scanf("%i", &end);

     printf("Insira o valor a ter seus multiplos de %i a %i somados:\n", start, end);
    scanf("%i", &valor);

    printf("A soma dos multiplos de %i no intervalo [%i, %i] é %i", valor, start, end, somaMultiplos(start, end, valor));

    return 0;

}