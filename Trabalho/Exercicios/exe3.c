#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float n1, n2, n3, p1, p2, p3, r;
    do {
        r = 0;
                printf("Calculadora 2000 de media ponderada de 3 numeros: \n");
            printf("Digite o primeiro numero: ");
        scanf("%f", &n1);
            printf("Digite o segundo numero: ");
        scanf("%f", &n2);
            printf("Digite o terceiro numero: ");
        scanf("%f", &n3);
            printf("Digite o peso do primeiro numero: ");
        scanf("%f", &p1);
            printf("Digite o peso do segundo numero: ");
        scanf("%f", &p2);
            printf("Digite o peso do terceiro numero: ");
        scanf("%f", &p3);
            r = (n1 * p1 + n2 * p2 + n3 * p3) / (p1 + p2 + p3);
            printf("A media ponderada dos numeros e: %f", r);
                Sleep(1000);
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}