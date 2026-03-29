#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float L1, L2, R;
    do {
        system("cls");
        printf("Calculadora de medida do triangulo 2000: \n");
        printf("Qual a medida do 1 lado?: \n");
            scanf("%f", &L1);
        printf("Qual a medida do 2 lado?: \n");
            scanf("%f", &L2);

        R = L1 + L2;
        R = 180 - R;

        printf("O angulo do triangulo: %.2f \n", R);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
