#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    
    char resposta;
    float x, y, z;
    do {
        system("cls");
        printf("Calculadora de quadro na parede 2000: \n");
        printf("Qual a altura em que deseja pregar o quadro?: \n");
            scanf("%f", &x);
        printf("Qual o tamanho da escada?: \n");
            scanf("%f", &z);
        if (z > x) {
            y = sqrt(pow(z, 2) - pow(x, 2));
            printf("\nA escada deve estar a %.2f de distancia da parede.\n", y);
        } else {
            printf("\nErro: O tamanho da escada deve ser maior que a altura do quadro!\n");
        }


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
