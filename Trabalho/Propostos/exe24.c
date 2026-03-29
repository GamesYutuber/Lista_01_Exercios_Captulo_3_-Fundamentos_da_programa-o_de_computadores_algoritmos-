//Por algum motivo, o codigo esta sendo pego pelo meu antivirus skskskskskkkk
#include <stdio.h>
#include <windows.h>

int main() {
    
    char resposta;
    float idin, dol, ale, lil; 
    do {
        system("cls");
        printf("Calculadora de moedas 2000: \n");
        printf("Qual o valor inicial?: \n");
            scanf("%f", &idin);

        dol = idin / 1.80;
        ale = idin / 2.00;
        lil = idin / 3.57;

        printf("O valor inicial convertido em dolares: %.2f \n", dol);
        printf("O valor inicial convertido em marco alemao: %.2f \n", ale);
        printf("O valor inicial convertido em libras: %.2f \n", lil);


        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
