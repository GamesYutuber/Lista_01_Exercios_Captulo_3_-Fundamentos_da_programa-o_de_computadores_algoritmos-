#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float s, t; 
    do {
        printf("Calculadora 2000 de salario com beneficios & impostos: \n");
            printf("Digite o salario base: ");
             scanf("%f", &s);
            t = s + (s * 0.05) - (s * 0.07);
            printf("O salario com beneficios e impostos e: %f", t);      

        /*Reinicializador 2000*/
            Sleep(1000);
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}