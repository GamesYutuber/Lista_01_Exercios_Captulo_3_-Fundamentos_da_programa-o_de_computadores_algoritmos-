#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float sm, ckwh, vkwh, vtkwh, vpd; 
    do {
        system("cls");
        printf("Calculadora de consumo residencial 2000: \n");
        printf("Qual o salario minimo?: \n");
            scanf("%f", &sm);
        printf("Qual o consumo de energia?(kWh): \n");
            scanf("%f", &ckwh);

        vkwh = sm / 5;
        vtkwh = vkwh * ckwh;
        vpd = vtkwh * 0.15;

        printf("O valor de cada kWh e: %.2f \n", vkwh);
        Sleep(1000);
        printf("O valor total de kWh e: %.2f \n", vtkwh);
        Sleep(1000);
        printf("O valor total com desconto e: %.2f \n", vpd);


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
