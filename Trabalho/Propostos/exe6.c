#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float sf, c, r; 
    do {
        system("cls");
        printf("Calculadora de comicao 2000: \n");
        printf("Qual valor salario (Fixo)?: \n");
            scanf("%f", &sf);
        printf("Qual valor das vendas?: \n");
            scanf("%f", &c);

        r = sf + (c * 0.04);
        
        printf("O salario total e de: %.2f \n", r);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
