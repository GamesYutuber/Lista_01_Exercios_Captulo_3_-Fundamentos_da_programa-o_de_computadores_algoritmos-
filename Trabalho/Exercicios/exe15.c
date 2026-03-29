#include <stdio.h>
#include <windows.h>

int main() {

    char resposta;
    float pfc, pd, pi, pfi; 
    do {
        system("cls");
        printf("Calculadora veicular 2000: \n");
        printf("Qual o valor base do veiculo?: \n");
            scanf("%f", &pfc);
        printf("Qual o valor o percentual do distribuidor? (em porcentagem): \n");
            scanf("%f", &pd);
        printf("Qual o valor do imposto sobre o veiculo? (em porcentagem): \n");
            scanf("%f", &pi);

        pd = pfc * pd / 100;
        pi = pfc * pi / 100;
        pfi = pfc + pd + pi;

        printf("O valor final do veiculo e: %.2f \n", pfi);
        printf("O valor do distribuidor e: %.2f \n", pd);
        printf("O valor do imposto e: %.2f \n", pi);

        /*Reinicializador 2000*/
        Sleep(5000);    
        system("cls");
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}