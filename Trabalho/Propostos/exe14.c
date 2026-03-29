#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    int an, aa, ia, im, is, id;

    do {
        system("cls");
        printf("Calculadora de tempo 2000: \n");
        printf("Qual o ano do nascimento?: ");
            scanf("%d", &an);
        printf("Qual o ano atual?: ");
            scanf("%d", &aa);

        ia = aa - an;
        im = ia * 12;
        is = ia * 52;
        id = ia * 365;

        printf("Idade em anos: %d\n", ia);
        printf("Idade em meses: %d\n", im);
        printf("Idade em semanas: %d\n", is);
        printf("Idade em dias: %d\n", id);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}