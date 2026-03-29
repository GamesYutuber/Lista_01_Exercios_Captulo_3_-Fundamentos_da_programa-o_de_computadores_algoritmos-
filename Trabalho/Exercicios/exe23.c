#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    
    char resposta;
    int pt;
    double n, pf, a; 
    do {
        system("cls");
        printf("Calculadora de inteiros 2000: \n");
        printf("Qual o numero?: \n");
            scanf("%lf", &n);

        pt = (int)n;
        pf = n - pt;
        a = round(n);

        printf("O valor da inteira: %d \n", pt);
        Sleep(1000);
        printf("O valor da fracao: %.10lf \n", pf);
        Sleep(1000);
        printf("O valor arredondado: %.lf \n", a);


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
