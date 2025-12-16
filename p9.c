#include <stdio.h>

int somaImpares(int inicio, int fim){
    
    int soma = 0;
    if (inicio > fim){
        int temp = inicio;
        inicio = fim;
        fim = temp;
    }
    for (inicio; inicio < fim; inicio++){
        if (inicio % 2 != 0){
             soma += inicio;
        }       
    }

    return soma;
}

int main() {
    int X, Y;

    printf("Insira o valor de início:\n");
    scanf("%i", &X);

    printf("Insira o valor final:\n");
    scanf("%i", &Y);

    printf("A soma dos ímpares presentes no intervalo [%i, %i] é %i", X, Y, somaImpares(X+1, Y));

    return 0;

}