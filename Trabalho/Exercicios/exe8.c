#include <stdio.h>
#include <windows.h>

int main() {
    char resposta;
    float d, r, j, t; 
    do {
        printf("Banco de rendimentos 2000: \n");
            printf("Digite o valor do deposito bancario: ");
             scanf("%f", &d);
            printf("Digite a porcentagem de rendimento: ");
             scanf("%f", &j);

            r = d * j / 100;
            t = d + r;

            printf("Seu dindin rendeu %.2f)! \n", r);
            Sleep(2000);
            printf("E o valor total apos redimento e: %f", t);

        /*Reinicializador 2000*/
            Sleep(1000);
            printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}