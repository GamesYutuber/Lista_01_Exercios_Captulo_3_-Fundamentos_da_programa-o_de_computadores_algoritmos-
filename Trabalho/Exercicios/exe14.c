/* Não coloquei a idade automaticamente pq o exercicio pediu.....*/
#include <stdio.h>
#include <windows.h>
#include <time.h>

int main() {
    time_t t;
    struct tm *data;

    time(&t);
    data = localtime(&t);
    int ano = data->tm_year + 1900;

    char resposta;
    int a, aa, r; 
    do {
        system("cls");
        printf("Calculadora de idade: \n");
        printf("Estamos no ano de: %d \n", ano);
            printf("Digite o ano de nascimento: ");
             scanf("%d", &a);
        printf("Entretanto, para uma total preisao qual o ano atual? (Pode-se usar o de cima como base!): ");
             scanf("%d", &aa);
        r = aa - a;
            printf("O resultado da idade e: %d \n", r);

        /*Reinicializador 2000*/
        Sleep(5000);    
        system("cls");
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}