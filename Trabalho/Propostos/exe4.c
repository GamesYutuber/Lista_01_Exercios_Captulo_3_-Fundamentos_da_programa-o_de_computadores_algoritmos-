#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float n1, n2, r; 
    do {
        system("cls");
        printf("Calculadora media ponderada 2000: \n");
        printf("Qual o primeiro numero?: \n");
            scanf("%f", &n1);
        printf("Qual o segundo numero?: \n");
            scanf("%f", &n2);

        n1 = n1 * 2;
        n2 = n2 * 3;
        r = (n1 + n2) / 5;
        
        printf("O resultado da media e: %.2f \n", r);


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
