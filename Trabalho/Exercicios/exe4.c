#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float st, op, r; 
    do {
        printf("Calculadora 2000 de salario com aumento: \n");
            printf("Digite o salario base: ");
             scanf("%f", &st);
             op = st/4;
            r = st + op;
            printf("O salario com aumento de 25%% e: %f", r);
        
        Sleep(1000);
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}