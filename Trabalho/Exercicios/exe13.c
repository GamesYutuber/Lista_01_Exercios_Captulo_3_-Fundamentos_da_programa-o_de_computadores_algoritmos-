#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    char resposta;
    float n, p, j, m; 
    do {
        system("cls");
        printf("Calculadora de pes 2000: \n");
            printf("Digite a altitude (Em pes): ");
             scanf("%f", &n);

        p = n * 12;
        j = n / 3;
        m = j / 1.760;

            printf("O resultado em polegadas e: %.2f \n", p);
            printf("O resultado em jardas e: %.2f \n", j);
            printf("O resultado em milhas e: %.2f \n", m);

        /*Reinicializador 2000*/
        Sleep(10000);    
        system("cls");
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}