#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float d1, d2, r;
    do {
        system("cls");
        printf("Calculadora da area do losangulo 2000: \n");
        printf("Qual o valor da diagonal maior?: \n");
            scanf("%f", &d1);
        printf("Qual o valor da diagonal menor?: \n");
            scanf("%f", &d2);

        r = (d1 * d2) / 2;

        printf("A area do losangulo e de: %.2f \n", r);
        
        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
