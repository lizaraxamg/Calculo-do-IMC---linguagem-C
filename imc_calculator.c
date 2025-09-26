// imc_calculator.c
// Programa para calcular o Índice de Massa Corporal (IMC) de múltiplos usuários.

#include <stdio.h>
#include <stdlib.h> // Para a função system()

// Função para exibir o menu principal
void mostrarMenu() {
    printf("\n===================================\n");
    printf("    Calculadora de IMC Interativa\n");
    printf("===================================\n");
    printf("1. Calcular IMC de uma pessoa\n");
    printf("2. Sair do programa\n");
    printf("===================================\n");
}

// Função para calcular o IMC e classificar o resultado
void calcularIMC() {
    double peso, altura, imc;
    char continuar_calculo = 's';
    int num_usuarios = 0;
    double soma_imc = 0.0;

    // Loop principal para permitir múltiplos cálculos
    while (continuar_calculo == 's' || continuar_calculo == 'S') {
        printf("\n--- Novo Calculo ---\n");
        
        // Laço de repetição para garantir uma entrada de peso válida
        do {
            printf("Digite seu peso em kg (Ex: 70.5): ");
            scanf("%lf", &peso);
            if (peso <= 0) {
                printf("Peso invalido! Por favor, insira um valor positivo.\n");
            }
        } while (peso <= 0);

        // Laço de repetição para garantir uma entrada de altura válida
        do {
            printf("Digite sua altura em metros (Ex: 1.75): ");
            scanf("%lf", &altura);
            if (altura <= 0) {
                printf("Altura invalida! Por favor, insira um valor positivo.\n");
            }
        } while (altura <= 0);

        // Formula do IMC: peso / (altura * altura)
        imc = peso / (altura * altura);
        
        // Incrementa o contador de usuarios e a soma dos IMCs
        num_usuarios++;
        soma_imc += imc;

        printf("\nSeu IMC e: %.2f\n", imc);

        // Estrutura de decisao para classificar o IMC
        if (imc < 18.5) {
            printf("Classificacao: Abaixo do peso\n");
        } else if (imc >= 18.5 && imc <= 24.9) {
            printf("Classificacao: Peso ideal (parabens!)\n");
        } else if (imc >= 25.0 && imc <= 29.9) {
            printf("Classificacao: Levemente acima do peso\n");
        } else if (imc >= 30.0 && imc <= 34.9) {
            printf("Classificacao: Obesidade grau I\n");
        } else if (imc >= 35.0 && imc <= 39.9) {
            printf("Classificacao: Obesidade grau II (severa)\n");
        } else {
            printf("Classificacao: Obesidade grau III (morbida)\n");
        }
        
        // Pergunta ao usuario se ele quer continuar
        printf("\nDeseja calcular o IMC para outra pessoa? (S/N): ");
        scanf(" %c", &continuar_calculo);
    }
    
    // Calcula e exibe a media geral dos IMCs
    if (num_usuarios > 0) {
        double media_imc = soma_imc / num_usuarios;
        printf("\n--- Resumo ---\n");
        printf("Numero total de calculos: %d\n", num_usuarios);
        printf("Media geral de IMC: %.2f\n", media_imc);
    }
}

int main() {
    int opcao;

    // Loop principal do programa, para que o menu seja exibido repetidamente
    do {
        mostrarMenu();
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        // Limpa o buffer do teclado para evitar problemas com entradas futuras
        while(getchar() != '\n');

        // Estrutura de decisao para tratar a opcao do menu
        switch (opcao) {
            case 1:
                calcularIMC();
                break;
            case 2:
                printf("\nObrigado por usar a calculadora de IMC. Ate mais!\n");
                break;
            default:
                printf("\nOpcao invalida. Por favor, escolha 1 ou 2.\n");
                break;
        }

        printf("\nPressione Enter para continuar...");
        while(getchar() != '\n'); // Aguarda o usuário pressionar Enter

    } while (opcao != 2);

    return 0;
}
