/**
 * Programa: Calculadora de consumo de combustivel em Km/l
 * Linguagem: C 
 * Objetivo: Calcular o consumo de um veiculo em x distancia percorrida
 */

 #include <stdio.h>
 #include <ctype.h>

 int main(void) {
    // Declaração de variaveis
    double distancia_km;
    double combustivel_litros;
    double consumo_medio;
    char opcao;

    // Estrutura de repetição principal
    do {
        printf("\n------------------------------------\n");
        printf(" CALCULADORA DE CONSUMO DE COMBUSTIVEL\n");
        printf("--------------------------------------\n");

        // 1. Entrada e confirmação da distancia
        printf("Digite a distancia total a ser percorrida (km):");
        while (scanf("%lf", &distancia_km) != 1 || distancia_km <+ 0.0) {
            printf("[ERRO] Entrada invalida! Digite uma distancia positiva: ");
            while (getchar() != '\n'); // Limpa o buffer de entrada invalida
        }

        // 2. Entrada e confirmação do combustivel
        printf("Digite a quantidade de combustivel gasto (litros): ");
        while (scanf("%lf", &combustivel_litros) != 1 || combustivel_litros <= 0.0){
            printf("[ERRO] Entrada invalida! Digite um volume maior que zero: ");
            while (getchar() != '\n'); // Limpa o buffer de entrada invalida
        }

        //3. Calculo
        consumo_medio = distancia_km / combustivel_litros;

        // 4. Saida formatada dos resultados
        printf("\n--- Resultado do trajeto ---\n");
        printf("Distancia percorrida : %10.2f km\n", distancia_km);
        printf("Combustivel consumido: %10.2f L\n", combustivel_litros);
        printf("Consumo Medio        : %10.3f Km/l\n", consumo_medio);

        // 5. Decisao de continuar e limpar o buffer
        printf("\nDeseja calcular outro trajeto? (S/N): ");
        scanf(" %c", &opcao);
        opcao = (char)toupper((unsigned char)opcao);

        // Limpeza do caractere '\n' restante no buffer para a proxima interacao
        while (getchar() != '\n');

    } while (opcao == 'S');

    printf("\nPrograma encerrado com succeso. Dirija com segurança!\n");
    return 0;
 }