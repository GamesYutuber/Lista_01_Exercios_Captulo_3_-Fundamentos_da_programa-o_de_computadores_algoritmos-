#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float an, alt, esc, rad; 
    do {
        system("cls");
        printf("Calculadora de parede na escada 2000: \n");
        printf("Qual o angulo da esca com a parede (graus)?: \n");
            scanf("%f", &an);
        printf("Qual a altura da parede?: \n");
            scanf("%f", &alt);

        rad = an * 3.14159 / 180;
        esc = alt / sin(rad);

        printf("A medida da escada e: %.2f \n", esc);


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
