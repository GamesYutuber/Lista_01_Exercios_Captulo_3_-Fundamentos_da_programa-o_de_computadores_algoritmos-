#include <stdio.h>
#include <windows.h>

int main() {

    char resposta;
    float s, ch1, ch2, cpmf1, cpmf2, sald; 
    do {
        system("cls");
        printf("Banco das galaxia 2000: \n");
        printf("Qual o seu salario?: \n");
            scanf("%f", &s);
        printf("Qual o valor do 1 cheque?: \n");
            scanf("%f", &ch1);
        printf("Qual o valor do 2 cheque?: \n");
            scanf("%f", &ch2);

        cpmf1 = ch1 * 0.0038;
        cpmf2 = ch2 * 0.0038;
        sald = s - ch1 - ch2 - cpmf1 - cpmf2;

        printf("O valor do CPMF do 1 cheque e: %.2f \n", cpmf1);
        Sleep(1000);
        printf("O valor do CPMF do 2 cheque e: %.2f \n", cpmf2);
        Sleep(1000);
        printf("O saldo e: %.2f \n", sald);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
