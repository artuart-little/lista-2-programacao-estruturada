#include <stdio.h>

void fatoresPrimos(int n, int divisor) {
    
    if (n == 1) return;

    if (n % divisor == 0) {
        printf("%d ", divisor);
        fatoresPrimos(n / divisor, divisor); 
    } else {
        fatoresPrimos(n, divisor + 1);
    }
}

int main() {
    int N, M;

    printf("Insira o valor a ser decomposto:\n");
    scanf("%i", &N);    

    fatoresPrimos(N, 2);

    return 0;

}