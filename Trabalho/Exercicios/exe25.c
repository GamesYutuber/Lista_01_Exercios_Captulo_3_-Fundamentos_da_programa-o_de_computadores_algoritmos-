#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float ct, ce, r; 
    do {
        system("cls");
        printf("Calculadora de preco de espetaculo 2000:\n");
        printf("Qual o preco do teatro?:\n");
        scanf("%f", &ct);
        printf("Qual o preco da entrada?:\n");
        scanf("%f", &ce);

        r = ct / ce;

        printf("O minimo de covites e: %.0f\n", r);


        Sleep(2000);
        printf("\nDeseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 'y' || resposta == 'Y');

    return 0;
}