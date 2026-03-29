#include <stdio.h>
#include <windows.h>

int main() {
    
    float r, a, b; 
    int opcao;

    printf("1 - Converter celsius para fahrenheit\n");
    printf("2 - Converter fahrenheit para celsius\n");
    printf("3 - Sair\n");
    printf("Escolha: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Qual sua temperatura em celsius?: \n");
            scanf("%f", &r);
            a = (r * 9/5) + 32;
            printf("A temperatura em fahrenheit e: %.2f \n", a);
            break;
        case 2:
            printf("Qual sua temperatura em fahrenheit?: \n");
            scanf("%f", &r);
            b = (r - 32) * 5/9;
            printf("A temperatura em celsius e: %.2f \n", b);
            break;
        case 3:
            printf("Saindo...\n");
            break;
        default:
            printf("Opcao invalida, tente novamente.\n");
            break;
    }

    return 0;
}