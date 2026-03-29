#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float sf, sm, r;
    do {
        system("cls");
        printf("Calculadora de salarios minimos 2000: \n");
        printf("Qual o salario do funcionario?: \n");
            scanf("%f", &sf);
        printf("Qual o salario minimo?: \n");
            scanf("%f", &sm);

        r = sf / sm;

        printf("O funcionario recebe: %.2f salarios minimos \n", r);
        
        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
