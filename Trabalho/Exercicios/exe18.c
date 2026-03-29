#include <stdio.h>
#include <windows.h>

int main() {

    char resposta;
    float ri, gt1, gt2, r; 
    do {
        system("cls");
        printf("Banco de racao 2000: \n");
        printf("Qual o peso da racao comprada (kg)?: \n");
            scanf("%f", &ri);
        printf("Quanto foi posto para o 1 gato(gr)?: \n");
            scanf("%f", &gt1);
        printf("Quanto foi posto para o 2 gato(gr)?: \n");
            scanf("%f", &gt2);

        gt1 = gt1 /1000;
        gt2 = gt2 /1000;
        r = ri - 5 * (gt1 + gt2);

        printf("O peso da racao restante em 5 dias e: %.2f \n", r);



        /*Reinicializador 2000*/
        Sleep(5000);
        system("cls");
        printf("\n Deseja calcular novamente? (y/n): ");
        scanf(" %c", &resposta);
    } while (resposta == 'y' || resposta == 'Y');
    return 0;
}
