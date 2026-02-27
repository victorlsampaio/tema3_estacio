/*
 * Super Trunfo - Nível Intermediário (Menu Interativo + Comparação)
 *
 * Descrição: Este programa cadastra duas cartas do Super Trunfo,
 * calcula Densidade Demográfica e PIB per Capita, e apresenta um
 * menu interativo (switch) para o jogador escolher qual atributo
 * será usado na comparação. A lógica de comparação utiliza
 * estruturas de decisão aninhadas (if-else dentro de if-else).
 *
 * Regras de comparação:
 *   - Para todos os atributos, o MAIOR valor vence.
 *   - Exceto para Densidade Demográfica, onde o MENOR valor vence.
 *   - Em caso de valores iguais, é declarado empate.
 */

#include <stdio.h>
#include <string.h>

int main() {

    // =============================================
    // Declaração de variáveis - Carta 1
    // =============================================
    char estado1[50];              // Estado da cidade
    char codigo1[10];              // Código da carta (ex: A01)
    char nomeCidade1[50];          // Nome da cidade
    int populacao1;                // População
    float area1;                   // Área em km²
    float pib1;                    // PIB em bilhões de reais
    int pontosTuristicos1;         // Número de pontos turísticos
    float densidadeDemografica1;   // Calculado: População / Área
    float pibPerCapita1;           // Calculado: PIB / População

    // =============================================
    // Declaração de variáveis - Carta 2
    // =============================================
    char estado2[50];
    char codigo2[10];
    char nomeCidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;
    float densidadeDemografica2;
    float pibPerCapita2;

    // Variável para a opção do menu
    int opcao;

    // =============================================
    // Cadastro da Carta 1
    // =============================================
    printf("========================================\n");
    printf("       Cadastro da Carta 1\n");
    printf("========================================\n");

    printf("Estado: ");
    scanf(" %[^\n]", estado1);

    printf("Código da Carta (ex: A01): ");
    scanf("%s", codigo1);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade1);

    printf("População: ");
    scanf("%d", &populacao1);

    printf("Área (km²): ");
    scanf("%f", &area1);

    printf("PIB (em bilhões de reais): ");
    scanf("%f", &pib1);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos1);

    // =============================================
    // Cadastro da Carta 2
    // =============================================
    printf("\n========================================\n");
    printf("       Cadastro da Carta 2\n");
    printf("========================================\n");

    printf("Estado: ");
    scanf(" %[^\n]", estado2);

    printf("Código da Carta (ex: B02): ");
    scanf("%s", codigo2);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade2);

    printf("População: ");
    scanf("%d", &populacao2);

    printf("Área (km²): ");
    scanf("%f", &area2);

    printf("PIB (em bilhões de reais): ");
    scanf("%f", &pib2);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // =============================================
    // Cálculo da Densidade Demográfica e PIB per Capita
    // Densidade = População / Área
    // PIB per Capita = (PIB em bilhões * 1.000.000.000) / População
    // =============================================
    densidadeDemografica1 = (float)populacao1 / area1;
    pibPerCapita1 = (pib1 * 1000000000.0f) / populacao1;

    densidadeDemografica2 = (float)populacao2 / area2;
    pibPerCapita2 = (pib2 * 1000000000.0f) / populacao2;

    // =============================================
    // Exibição dos Dados - Carta 1
    // =============================================
    printf("\n========================================\n");
    printf("         Dados da Carta 1\n");
    printf("========================================\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos1);
    printf("Densidade Demográfica: %.2f hab/km²\n", densidadeDemografica1);
    printf("PIB per Capita: R$ %.2f\n", pibPerCapita1);

    // =============================================
    // Exibição dos Dados - Carta 2
    // =============================================
    printf("\n========================================\n");
    printf("         Dados da Carta 2\n");
    printf("========================================\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos2);
    printf("Densidade Demográfica: %.2f hab/km²\n", densidadeDemografica2);
    printf("PIB per Capita: R$ %.2f\n", pibPerCapita2);

    // =============================================
    // Menu Interativo - Escolha do atributo de comparação
    // Utiliza switch para direcionar a escolha do jogador
    // =============================================
    printf("\n========================================\n");
    printf("  Menu de Comparação - Super Trunfo\n");
    printf("========================================\n");
    printf("Escolha o atributo para comparação:\n");
    printf("  1 - População\n");
    printf("  2 - Área\n");
    printf("  3 - PIB\n");
    printf("  4 - Número de Pontos Turísticos\n");
    printf("  5 - Densidade Demográfica\n");
    printf("========================================\n");
    printf("Sua opção: ");
    scanf("%d", &opcao);

    // =============================================
    // Lógica de Comparação usando switch + if-else aninhado
    // =============================================
    printf("\n========================================\n");

    switch (opcao) {

        case 1:
            // Comparação por População (maior valor vence)
            printf("  Comparação de Cartas (Atributo: População)\n");
            printf("========================================\n");
            printf("Carta 1 - %s (%s): %d habitantes\n", nomeCidade1, estado1, populacao1);
            printf("Carta 2 - %s (%s): %d habitantes\n", nomeCidade2, estado2, populacao2);

            if (populacao1 > populacao2) {
                printf("\nResultado: Carta 1 (%s) venceu!\n", nomeCidade1);
            } else {
                if (populacao2 > populacao1) {
                    printf("\nResultado: Carta 2 (%s) venceu!\n", nomeCidade2);
                } else {
                    printf("\nResultado: Empate!\n");
                }
            }
            break;

        case 2:
            // Comparação por Área (maior valor vence)
            printf("  Comparação de Cartas (Atributo: Área)\n");
            printf("========================================\n");
            printf("Carta 1 - %s (%s): %.2f km²\n", nomeCidade1, estado1, area1);
            printf("Carta 2 - %s (%s): %.2f km²\n", nomeCidade2, estado2, area2);

            if (area1 > area2) {
                printf("\nResultado: Carta 1 (%s) venceu!\n", nomeCidade1);
            } else {
                if (area2 > area1) {
                    printf("\nResultado: Carta 2 (%s) venceu!\n", nomeCidade2);
                } else {
                    printf("\nResultado: Empate!\n");
                }
            }
            break;

        case 3:
            // Comparação por PIB (maior valor vence)
            printf("  Comparação de Cartas (Atributo: PIB)\n");
            printf("========================================\n");
            printf("Carta 1 - %s (%s): %.2f bilhões de reais\n", nomeCidade1, estado1, pib1);
            printf("Carta 2 - %s (%s): %.2f bilhões de reais\n", nomeCidade2, estado2, pib2);

            if (pib1 > pib2) {
                printf("\nResultado: Carta 1 (%s) venceu!\n", nomeCidade1);
            } else {
                if (pib2 > pib1) {
                    printf("\nResultado: Carta 2 (%s) venceu!\n", nomeCidade2);
                } else {
                    printf("\nResultado: Empate!\n");
                }
            }
            break;

        case 4:
            // Comparação por Pontos Turísticos (maior valor vence)
            printf("  Comparação de Cartas (Atributo: Pontos Turísticos)\n");
            printf("========================================\n");
            printf("Carta 1 - %s (%s): %d pontos turísticos\n", nomeCidade1, estado1, pontosTuristicos1);
            printf("Carta 2 - %s (%s): %d pontos turísticos\n", nomeCidade2, estado2, pontosTuristicos2);

            if (pontosTuristicos1 > pontosTuristicos2) {
                printf("\nResultado: Carta 1 (%s) venceu!\n", nomeCidade1);
            } else {
                if (pontosTuristicos2 > pontosTuristicos1) {
                    printf("\nResultado: Carta 2 (%s) venceu!\n", nomeCidade2);
                } else {
                    printf("\nResultado: Empate!\n");
                }
            }
            break;

        case 5:
            // Comparação por Densidade Demográfica (MENOR valor vence!)
            printf("  Comparação de Cartas (Atributo: Densidade Demográfica)\n");
            printf("========================================\n");
            printf("Carta 1 - %s (%s): %.2f hab/km²\n", nomeCidade1, estado1, densidadeDemografica1);
            printf("Carta 2 - %s (%s): %.2f hab/km²\n", nomeCidade2, estado2, densidadeDemografica2);

            // Regra invertida: o MENOR valor vence na Densidade Demográfica
            if (densidadeDemografica1 < densidadeDemografica2) {
                printf("\nResultado: Carta 1 (%s) venceu!\n", nomeCidade1);
            } else {
                if (densidadeDemografica2 < densidadeDemografica1) {
                    printf("\nResultado: Carta 2 (%s) venceu!\n", nomeCidade2);
                } else {
                    printf("\nResultado: Empate!\n");
                }
            }
            break;

        default:
            // Tratamento de opção inválida (segurança contra entradas incorretas)
            printf("  Opção inválida!\n");
            printf("========================================\n");
            printf("Por favor, execute o programa novamente\n");
            printf("e escolha uma opção entre 1 e 5.\n");
            break;
    }

    printf("========================================\n");

    return 0;
}