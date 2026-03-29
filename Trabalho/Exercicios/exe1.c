#include <stdio.h>

int main() {
 int n1, n2, n3, n4, r;
 r = 0;
        printf("Calculadora 2000 de 4 numeros inteiros: \n");
        printf("Digite o primeiro numero: ");
    scanf("%d", &n1);
        printf("Digite o segundo numero: ");
    scanf("%d", &n2);
        printf("Digite o terceiro numero: ");
    scanf("%d", &n3);
        printf("Digite o quarto numero: ");
    scanf("%d", &n4);
        r = n1 + n2 + n3 + n4;
        printf("A soma dos numeros e: %d", r);
    return 0;
}