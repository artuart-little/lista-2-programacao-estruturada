#include <stdio.h>

int ehPositivo(int a){
    if (a > 0) return 1;
    else return 0;
}

int main() {
    int x, qtd = 0, soma = 0;

    for (int i = 0; i < 6; i++){
        printf("Insira o %i° valor:\n", i+1);
        scanf("%i", &x);

        if ( ehPositivo(x) ) {
            qtd += 1;
            soma =+ x;
        }
    }

    printf("Foram inseridos %i valores positivos", qtd);
    printf("A média dos valores inseridos é %i\n", soma/qtd);

    return 0;

}