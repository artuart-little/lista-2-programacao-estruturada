#include <stdio.h>

int somaDivisores(int n, int d){

    if (d >= n) {
        return 0;
    } else{
        if (n % d == 0){
            return ( d + somaDivisores(n, d+1) );
        } else {
            return somaDivisores(n, d+1);
        }
    }
}

int amigos(int a, int b){

    if ( somaDivisores(a, 1) == b && somaDivisores(b, 1) == a ) return 1;
    else return 0;
}

int main() {
    int N, M;

    printf("Insira o primeiro número:\n");
    scanf("%i", &N);

    printf("Insira o segundo número:\n");
    scanf("%i", &M);

    if ( amigos (N, M)) printf("%i e %i são números amigos", N, M);
    else printf("%i e %i não são números amigos", N, M);

    return 0;

}