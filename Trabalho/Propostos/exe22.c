#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float N, ND;
    do {
        system("cls");
        printf("Calculadora de poligono convexo 2000: \n");
        printf("Qual o numero de lados?: \n");
            scanf("%f", &N);

        ND = N * (N - 3) / 2;

        printf("O numero de diagonais: %.2f \n", ND);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
