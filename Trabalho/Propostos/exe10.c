#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float l, r; 
    do {
        system("cls");
        printf("Calculadora de quadrado 2000: \n");
        printf("Qual o valor do lado?: \n");
            scanf("%f", &l);

        r = l * l;
        
        printf("A area do quadrado e de: %.2f \n", r);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
