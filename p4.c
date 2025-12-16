#include <stdio.h>

void minMax(int a, int b, int c, int *min, int *max){

    *min = a;
    *max = a;
    
    if (b < *min) *min = b;
    if (b > *max) *max = b;

    if (c < *min) *min = c;
    if (c > *max) *max = c;
}

int main() {
    int x, y, z, p1, p2;

    printf("Insira o primeiro valor:\n");
    scanf("%i", &x);

    printf("Insira o segundo valor:\n");
    scanf("%i", &y);

     printf("Insira o terceiro valor:\n");
    scanf("%i", &z);

    minMax(x, y, z, &p1, &p2);

    printf("Entre os inseridos, o menor e o maior valor, respectivamente, são %i e %i", p1, p2);

    return 0;

}