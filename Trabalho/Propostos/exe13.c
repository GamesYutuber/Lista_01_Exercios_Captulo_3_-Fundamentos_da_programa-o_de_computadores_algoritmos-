#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float v; 
    do {
        system("cls");
        printf("Calculadora de tabuada 2000: \n");
        printf("Qual o valor do multiplicando?: \n");
            scanf("%f", &v);
        
                printf("A tabuada de: %.2f \n", v);
                    printf("%.2f x 1 = %.2f \n", v, v * 1);
                    printf("%.2f x 2 = %.2f \n", v, v * 2);
                    printf("%.2f x 3 = %.2f \n", v, v * 3);
                    printf("%.2f x 4 = %.2f \n", v, v * 4);
                    printf("%.2f x 5 = %.2f \n", v, v * 5);
                    printf("%.2f x 6 = %.2f \n", v, v * 6);
                    printf("%.2f x 7 = %.2f \n", v, v * 7);
                    printf("%.2f x 8 = %.2f \n", v, v * 8);
                    printf("%.2f x 9 = %.2f \n", v, v * 9);
                    printf("%.2f x 10 = %.2f \n", v, v * 10);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
