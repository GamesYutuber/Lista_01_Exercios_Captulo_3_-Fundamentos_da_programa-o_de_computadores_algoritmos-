#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    int h;
    double ht, m, r; 

    do {
        system("cls");
        printf("Calculadora de horas 2000:\n");
        printf("Digite no formato H.MM (ex: 4.30):\n");
        scanf("%lf", &ht);

        h = (int)ht;
        m = (ht - h) * 100;

        if (m >= 60) {
            printf("Erro: minutos invalidos!\n");
        } else {
            r = (h * 60) + m;
            printf("Os minutos totais sao: %.0lf\n", r);
        }

        Sleep(2000);
        printf("\nDeseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 'y' || resposta == 'Y');

    return 0;
}