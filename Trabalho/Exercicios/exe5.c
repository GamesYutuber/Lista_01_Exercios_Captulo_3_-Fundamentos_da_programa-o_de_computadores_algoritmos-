#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float s, p, r; 
    do {
        printf("Calculadora 2000 de salario com aumento em porcentagem: \n");
            printf("Digite o salario base: ");
             scanf("%f", &s);
            printf("Digite a porcentagem de aumento: ");
                scanf("%f", &p);
            r = s + (s * p / 100);
            printf("O salario com aumento de %.2f%% e: %f", p, r);      
 
 
        /*Reinicializador*/
            Sleep(1000);
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}