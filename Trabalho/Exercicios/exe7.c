#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float s, t; 
    do {
        printf("Calculadora 2000 de salario com beneficios & impostos 2.0: \n");
            printf("Digite o salario base: ");
             scanf("%f", &s);
            t = s - (s * 0.07) + 50;

            Sleep(2000);
            printf("Parabens! Voce tem salario a receber! \n");
            printf("Voce tem um beneficio de 50R$! \n");
            Sleep(2000);
            printf("Entrentanto tambem tem impostos (7%%)! \n");
            Sleep(2000);
            printf("O salario com beneficios e impostos e: %f", t);

        /*Reinicializador 2000*/
            Sleep(1000);
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}