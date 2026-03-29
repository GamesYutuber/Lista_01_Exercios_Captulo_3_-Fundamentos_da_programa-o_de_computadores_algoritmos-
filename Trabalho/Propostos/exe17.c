#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float r, a, b, c; 
    do {
        system("cls");
        printf("Calculadora de raio 2000: \n");
        printf("Qual o valor do raio?: \n");
            scanf("%f", &r);

        a = 2 * 3.14 * r;
        b = 3.14 * (r * r);        
        c = (3.0 / 4.0) * 3.14 * (r * r * r);

        printf("A circunferencia e: %.2f \n", a);
        printf("A area do circulo e: %.2f \n", b);
        printf("O volume da esfera e: %.2f \n", c);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
