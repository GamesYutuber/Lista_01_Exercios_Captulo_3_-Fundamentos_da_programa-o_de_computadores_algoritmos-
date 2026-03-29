#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float BM, bm, alt, r; 
    do {
        system("cls");
        printf("Calculadora de trapezio 2000: \n");
        printf("Qual o valor da base maior?: \n");
            scanf("%f", &BM);
        printf("Qual o valor da base menor?: \n");
            scanf("%f", &bm);
        printf("Qual o valor da altura?: \n");
            scanf("%f", &alt);

        r = ((BM + bm) * alt) / 2;
        
        printf("A area do trapezio e de: %.2f \n", r);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
