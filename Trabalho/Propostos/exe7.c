#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float pi, p1, p2; 
    do {
        system("cls");
        printf("Calculadora de peso 2000: \n");
        printf("Qual o peso?: \n");
            scanf("%f", &pi);

        p1 = pi + (pi * 0.15);
        p2 = pi - (pi * 0.20);
        
        printf("O peso com 15%% de acrescimo e de: %.2f \n", p1);
        printf("O peso com 20%% de decrescimo e de: %.2f \n", p2);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
