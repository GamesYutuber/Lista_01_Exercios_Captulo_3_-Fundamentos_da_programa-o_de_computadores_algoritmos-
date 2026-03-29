#include <stdio.h>
#include <windows.h>

int main() {

    char resposta;
    float ae, ah, qd; 
    do {
        system("cls");
        printf("Calculadora de escada 2000: \n");
        printf("Qual o tamanho da escada (m)?: \n");
            scanf("%f", &ae);
        printf("Qual a altura da escada voce quer subir (m)?: \n");
            scanf("%f", &ah);

        qd = ae / ah;

        printf("A quantidade de degraus da escada e: %.2f \n", qd);


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
