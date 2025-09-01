
#include <stdio.h>

int main() {
    int opcao;
    float num1, num2;

    printf("Calculadora Simples\n");
    printf("1 - Adicao\n2 - Subtracao\n3 - Multiplicacao\n4 - Divisao\n");
    printf("Escolha a operacao: ");
    scanf("%d", &opcao);

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);
    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    switch(opcao) {
        case 1: printf("Resultado: %.2f\n", num1 + num2); break;
        case 2: printf("Resultado: %.2f\n", num1 - num2); break;
        case 3: printf("Resultado: %.2f\n", num1 * num2); break;
        case 4: 
            if(num2 != 0) printf("Resultado: %.2f\n", num1 / num2);
            else printf("Erro: Divisao por zero!\n");
            break;
        default: printf("Opcao invalida!\n");
    }
    return 0;
}
