#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float h, m, tm, s, hm; 
    do {
        system("cls");
        printf("Calculadora de tempo 2000: \n");
        printf("Qual o numero de horas(HH)?: \n");
            scanf("%f", &h);
        printf("Qual o numero de minutos(MM)?: \n");
            scanf("%f", &m);

        hm = h * 60;
        tm = hm + m;
        s = tm * 60;

        printf("O hora digitada convertida em minutos: %.0f \n", hm);
        printf("O hora digitada convertida em minutos: %.0f \n", tm);
        printf("O hora digitada convertida em segundos: %.0f \n", s);


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
