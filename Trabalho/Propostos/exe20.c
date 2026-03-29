#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float r, a, b, c, m; 
    do {
        system("cls");
        printf("Calculadora de luz 2000: \n");
        printf("Qual o a distancia A (em metros)?: \n");
            scanf("%f", &a);
        printf("Qual o a distancia B (em metros)?: \n");
            scanf("%f", &b);

        m = (a * b);
        r =  m * 18;

        printf("O comodo tem %.2f metros quadrados e a luz necessaria para ilumina-lo e: %.2f \n", m, r);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
