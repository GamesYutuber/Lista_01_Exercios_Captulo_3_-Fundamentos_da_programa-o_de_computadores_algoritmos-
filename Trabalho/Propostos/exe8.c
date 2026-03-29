#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float kg, gr; 
    do {
        system("cls");
        printf("Conversor de kg em gramas 2000: \n");
        printf("Qual o peso em kg?: \n");
            scanf("%f", &kg);

        gr = kg * 1000;
        
        printf("O peso em gramas e de: %.2f \n", gr);

        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
