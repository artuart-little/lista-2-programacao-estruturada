#include <stdio.h>

void reduz(int *a, int *b){

    int cont = 0;

    while (*a != *b){
        if ( *a > *b ) {
            *a = *a - *b;
        } else {
            *b = *b - *a;
        }
        cont += 1;
    }

    printf("Foi preciso realizar %i operações para estabilizar\n", cont);
    
}

int main() {
    int X, Y;

    printf("Insira o primeiro valor:\n");
    scanf("%i", &X);

    printf("Insira o segundo valor:\n");
    scanf("%i", &Y);

    reduz(&X, &Y);

    return 0;

}