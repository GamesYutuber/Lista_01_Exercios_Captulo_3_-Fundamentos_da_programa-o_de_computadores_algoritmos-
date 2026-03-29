#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float vp; 
    do {
        system("cls");
        printf("Calculadora de produtos 2000: \n");
        printf("Qual valor do produto?: \n");
            scanf("%f", &vp);

        vp = vp - (vp * 0.10);
        
        printf("O preco tem 10%% de desconto!: %.2f \n", vp);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
