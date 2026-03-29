#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    
    char resposta;
    float n1, n2, n3, r; 
    do {
        system("cls");
        printf("Calculadora de multiplicação de 3 numeros 2000: \n");
        printf("Qual o primeiro numero?: \n");
            scanf("%f", &n1);
        printf("Qual o segundo numero?: \n");
            scanf("%f", &n2);
        printf("Qual o terceiro numero?: \n");
            scanf("%f", &n3);


        r = n1 * n2 * n3;
        printf("O resultado da multiplicacao e: %.2f \n", r);


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
