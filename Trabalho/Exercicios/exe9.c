#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float b, r, a; 
    do {
        system("cls");
        printf("Calculadora de area do triangulo 2000: \n");
            printf("Digite o valor da base: ");
             scanf("%f", &b);
            printf("Digite o valor da altura: ");
             scanf("%f", &a);

            r = b * a / 2;

            printf("A area do triangulo e: %.2f \n", r);
            Sleep(2000);

        /*Reinicializador 2000*/
        Sleep(1000);    
        system("cls");
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}