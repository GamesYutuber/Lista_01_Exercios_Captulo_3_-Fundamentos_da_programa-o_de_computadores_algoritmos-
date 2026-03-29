#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float ht, sm, nhet, vht, vhe, sb, se, sf; 

    do {
        system("cls");
        printf("Calculadora de salario 2000: \n");
        
        printf("Qual o numero de horas trabalhadas?: ");
        scanf("%f", &ht);
        printf("Qual o salario minimo?: ");
        scanf("%f", &sm);
        printf("Qual o numero de horas extras trabalhadas?: ");
        scanf("%f", &nhet);

        vht = sm / 8;
        vhe = sm / 4;
        sb = ht * vht;
        se = nhet * vhe;
        sf = sb + se;

        printf("Salario Bruto: R$ %.2f\n", sb);
        printf("Total de Horas Extras: R$ %.2f\n", se);
        printf("Salario total a receber: R$ %.2f \n", sf);

        /* Reinicializador 2000 */
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}