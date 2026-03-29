#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    
    char resposta;
    float ct1, ct2, hip; 
    do {
        system("cls");
        printf("Calculadora de hipotenusa 2000: \n");
        printf("Qual o valor do cateto 1?: \n");
            scanf("%f", &ct1);
                printf("Qual o valor do cateto 2?: \n");
            scanf("%f", &ct2);

            hip = sqrt(pow(ct1, 2) + pow(ct2, 2));

        printf("A hipotenusa e: %.2f \n", hip);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
