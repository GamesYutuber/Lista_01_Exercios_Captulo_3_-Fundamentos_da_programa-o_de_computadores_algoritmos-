#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    char resposta;
    float n1, n2, r1, r2; 
    do {
        system("cls");
        printf("Calculadora de numeros elevados 2000: \n");
            printf("Digite o valor primario: ");
             scanf("%f", &n1);
            printf("Digite o valor secundario: ");
             scanf("%f", &n2);

            r1 = pow(n1, n2);
            r2 = pow(n2, n1);

            printf("O resultado de %.2f elevado a %.2f e: %.2f \n", n1, n2, r1);
            printf("O resultado de %.2f elevado a %.2f e: %.2f \n", n2, n1, r2);

        /*Reinicializador 2000*/
        Sleep(10000);    
        system("cls");
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}