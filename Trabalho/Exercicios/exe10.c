#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float r, a; 
    do {
        system("cls");
        printf("Calculadora de area do circulo 2000: \n");
            printf("Digite o valor do raio: ");
             scanf("%f", &r);

            a = 3.1415 * r * r;

            printf("A area do circulo e: %.2f \n", a);
            Sleep(2000);

        /*Reinicializador 2000*/
        Sleep(1000);    
        system("cls");
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}