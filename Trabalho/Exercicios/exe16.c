#include <stdio.h>
#include <windows.h>

int main() {

    char resposta;
    float sm, nh, vht, sb, in, sr; 
    do {
        system("cls");
        printf("Calculadora de salario 2000: \n");
        printf("Qual o valor do salario minimo?: \n");
            scanf("%f", &sm);
        printf("Qual o numero de horas trabalhadas?: \n");
            scanf("%f", &nh);

        vht =  sm / 2;
        sb = vht * nh;
        in = sb * 0.03;
        sr = sb - in;


        printf("O valor da hora trabalhada e: %.2f \n", vht);
        Sleep(1000);
        printf("O salario bruto e: %.2f \n", sb);
        Sleep(1000);
        printf("O imposto e: %.2f \n", in);
        Sleep(1000);
        printf("O salario liquido e: %.2f \n", sr);


        /*Reinicializador 2000*/
        Sleep(5000);    
        system("cls");
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}