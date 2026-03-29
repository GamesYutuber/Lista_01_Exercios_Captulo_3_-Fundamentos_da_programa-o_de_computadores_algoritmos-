#include <stdio.h>
#include <windows.h>
#include <math.h>

int main() {
    char resposta;
    float n, q, c, rq, rc; 
    do {
        system("cls");
        printf("Calculadora ultra blaster das galaxia: \n");
            printf("Digite o valor Inicial: ");
             scanf("%f", &n);

            q = pow(n, 2);
            c = pow(n, 3);
            rq = sqrt(n);
            rc = cbrt(n);

            printf("O quadrado de %.2f e: %.2f \n", n, q);
            printf("O cubo de %.2f e: %.2f \n", n, c);
            printf("A raiz quadrada de %.2f e: %.2f \n", n, rq);
            printf("A raiz cubica de %.2f e: %.2f \n", n, rc);
            Sleep(2000);

        /*Reinicializador 2000*/
        Sleep(4000);    
        system("cls");
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}