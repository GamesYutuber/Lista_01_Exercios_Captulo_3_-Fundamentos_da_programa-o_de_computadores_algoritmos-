#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float sl, bol1, bol2; 
    do {
        system("cls");
        printf("Calculadora bancaria 2000: \n");
        printf("Qual o valor salario?: \n");
            scanf("%f", &sl);
                printf("Qual do boleto 1?: \n");
            scanf("%f", &bol1);
                printf("Qual do boleto 2?: \n");
            scanf("%f", &bol2);
        
            sl = sl - (bol1 + (bol1 * 0.02)) - (bol2 + (bol2 * 0.02));

        printf("Apos contabilizacoes internas temos juros de 2%% e temos o saldo de: %.2f \n", sl);
        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
