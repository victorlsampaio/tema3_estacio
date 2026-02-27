/*
 * Super Trunfo - Nível Básico (Comparação de Cartas)
 * 
 * Descrição: Este programa cadastra duas cartas do jogo Super Trunfo,
 * calcula a Densidade Populacional e o PIB per Capita de cada carta,
 * e realiza a comparação entre elas com base em um atributo escolhido
 * diretamente no código. A carta vencedora é exibida ao final.
 * 
 * Regra de comparação:
 *   - Para todos os atributos, o MAIOR valor vence.
 *   - Exceto para Densidade Populacional, onde o MENOR valor vence.
 */

#include <stdio.h>
#include <string.h>

int main() {

    // =============================================
    // Declaração de variáveis - Carta 1
    // =============================================
    char estado1[50];           // Estado da cidade (string)
    char codigo1[10];           // Código da carta (ex: A01)
    char nomeCidade1[50];       // Nome da cidade
    int populacao1;             // População da cidade
    float area1;                // Área em km²
    float pib1;                 // PIB em bilhões de reais
    int pontosTuristicos1;      // Número de pontos turísticos
    float densidadePopulacional1;  // Calculado: População / Área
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
    float densidadePopulacional2;
    float pibPerCapita2;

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
    // Cálculo da Densidade Populacional e PIB per Capita
    // Densidade = População / Área
    // PIB per Capita = PIB / População
    // =============================================
    densidadePopulacional1 = (float)populacao1 / area1;
    pibPerCapita1 = (pib1 * 1000000000.0f) / populacao1;  // Converte bilhões para reais

    densidadePopulacional2 = (float)populacao2 / area2;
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
    printf("Densidade Populacional: %.2f hab/km²\n", densidadePopulacional1);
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
    printf("Densidade Populacional: %.2f hab/km²\n", densidadePopulacional2);
    printf("PIB per Capita: R$ %.2f\n", pibPerCapita2);

    // =============================================
    // Comparação de Cartas
    // Atributo escolhido: População
    // Regra: o MAIOR valor vence (exceto Densidade, onde o menor vence)
    // =============================================
    printf("\n========================================\n");
    printf("  Comparação de Cartas (Atributo: População)\n");
    printf("========================================\n");

    // Exibe os valores do atributo escolhido para ambas as cartas
    printf("Carta 1 - %s (%s): %d\n", nomeCidade1, estado1, populacao1);
    printf("Carta 2 - %s (%s): %d\n", nomeCidade2, estado2, populacao2);

    // Determina a carta vencedora usando if-else
    // Para População, o maior valor vence
    if (populacao1 > populacao2) {
        printf("\nResultado: Carta 1 (%s) venceu!\n", nomeCidade1);
    } else if (populacao2 > populacao1) {
        printf("\nResultado: Carta 2 (%s) venceu!\n", nomeCidade2);
    } else {
        // Caso os valores sejam iguais, é um empate
        printf("\nResultado: Empate!\n");
    }

    printf("========================================\n");

    return 0;
}