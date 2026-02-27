/*
 * Super Trunfo - Nível Avançado (Dois Atributos + Menu Dinâmico)
 *
 * Descrição: Este programa cadastra duas cartas do Super Trunfo,
 * calcula Densidade Demográfica e PIB per Capita, e apresenta
 * menus interativos dinâmicos (switch) para o jogador escolher
 * DOIS atributos diferentes para comparação. Após comparar cada
 * atributo individualmente, soma os valores e determina o vencedor.
 *
 * Destaques deste nível:
 *   - Menu dinâmico: o 2º menu oculta o atributo já escolhido.
 *   - Operador ternário para código mais elegante.
 *   - Soma dos dois atributos para decidir o vencedor final.
 *   - Tratamento de empate e entradas inválidas.
 *
 * Regras de comparação:
 *   - Maior valor vence (regra geral).
 *   - Densidade Demográfica: MENOR valor vence (regra invertida).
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
    unsigned long int populacao1;  // População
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
    unsigned long int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;
    float densidadeDemografica2;
    float pibPerCapita2;

    // Variáveis para o menu e comparação
    int opcao1, opcao2;            // Opções escolhidas pelo jogador
    float valorCarta1_attr1;       // Valor do 1º atributo - Carta 1
    float valorCarta2_attr1;       // Valor do 1º atributo - Carta 2
    float valorCarta1_attr2;       // Valor do 2º atributo - Carta 1
    float valorCarta2_attr2;       // Valor do 2º atributo - Carta 2
    float somaCarta1, somaCarta2;  // Soma dos dois atributos de cada carta
    char nomeAtributo1[40];        // Nome do 1º atributo escolhido
    char nomeAtributo2[40];        // Nome do 2º atributo escolhido
    char unidade1[20];             // Unidade do 1º atributo
    char unidade2[20];             // Unidade do 2º atributo
    int atributoValido1, atributoValido2; // Flags de validação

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
    scanf("%lu", &populacao1);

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
    scanf("%lu", &populacao2);

    printf("Área (km²): ");
    scanf("%f", &area2);

    printf("PIB (em bilhões de reais): ");
    scanf("%f", &pib2);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // =============================================
    // Cálculo da Densidade Demográfica e PIB per Capita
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
    printf("População: %lu\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Pontos Turísticos: %d\n", pontosTuristicos1);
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
    printf("População: %lu\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Pontos Turísticos: %d\n", pontosTuristicos2);
    printf("Densidade Demográfica: %.2f hab/km²\n", densidadeDemografica2);
    printf("PIB per Capita: R$ %.2f\n", pibPerCapita2);

    // =============================================
    // MENU 1 - Escolha do primeiro atributo
    // =============================================
    printf("\n========================================\n");
    printf("  Escolha o 1º atributo de comparação\n");
    printf("========================================\n");
    printf("  1 - População\n");
    printf("  2 - Área\n");
    printf("  3 - PIB\n");
    printf("  4 - Pontos Turísticos\n");
    printf("  5 - Densidade Demográfica\n");
    printf("========================================\n");
    printf("Sua opção: ");
    scanf("%d", &opcao1);

    // Valida a primeira escolha e obtém os valores do atributo
    atributoValido1 = 1; // Flag para verificar se a opção é válida

    switch (opcao1) {
        case 1:
            strcpy(nomeAtributo1, "População");
            strcpy(unidade1, "habitantes");
            valorCarta1_attr1 = (float)populacao1;
            valorCarta2_attr1 = (float)populacao2;
            break;
        case 2:
            strcpy(nomeAtributo1, "Área");
            strcpy(unidade1, "km²");
            valorCarta1_attr1 = area1;
            valorCarta2_attr1 = area2;
            break;
        case 3:
            strcpy(nomeAtributo1, "PIB");
            strcpy(unidade1, "bilhões");
            valorCarta1_attr1 = pib1;
            valorCarta2_attr1 = pib2;
            break;
        case 4:
            strcpy(nomeAtributo1, "Pontos Turísticos");
            strcpy(unidade1, "pontos");
            valorCarta1_attr1 = (float)pontosTuristicos1;
            valorCarta2_attr1 = (float)pontosTuristicos2;
            break;
        case 5:
            strcpy(nomeAtributo1, "Densidade Demográfica");
            strcpy(unidade1, "hab/km²");
            valorCarta1_attr1 = densidadeDemografica1;
            valorCarta2_attr1 = densidadeDemografica2;
            break;
        default:
            printf("\nOpção inválida! Encerrando o programa.\n");
            atributoValido1 = 0;
            break;
    }

    // Só continua se a primeira opção for válida
    if (atributoValido1) {

        // =============================================
        // MENU 2 - Escolha do segundo atributo (DINÂMICO)
        // O atributo já escolhido NÃO aparece no menu
        // =============================================
        printf("\n========================================\n");
        printf("  Escolha o 2º atributo de comparação\n");
        printf("========================================\n");

        // Exibe apenas as opções que NÃO foram escolhidas no 1º menu
        // Uso do operador ternário: (condição) ? "não exibe" : "exibe"
        printf("%s", (opcao1 == 1) ? "" : "  1 - População\n");
        printf("%s", (opcao1 == 2) ? "" : "  2 - Área\n");
        printf("%s", (opcao1 == 3) ? "" : "  3 - PIB\n");
        printf("%s", (opcao1 == 4) ? "" : "  4 - Pontos Turísticos\n");
        printf("%s", (opcao1 == 5) ? "" : "  5 - Densidade Demográfica\n");

        printf("========================================\n");
        printf("Sua opção: ");
        scanf("%d", &opcao2);

        // Verifica se o jogador escolheu o mesmo atributo duas vezes
        atributoValido2 = 1;

        if (opcao2 == opcao1) {
            printf("\nErro: Você não pode escolher o mesmo atributo duas vezes!\n");
            atributoValido2 = 0;
        }

        // Valida a segunda escolha e obtém os valores do atributo
        if (atributoValido2) {
            switch (opcao2) {
                case 1:
                    strcpy(nomeAtributo2, "População");
                    strcpy(unidade2, "habitantes");
                    valorCarta1_attr2 = (float)populacao1;
                    valorCarta2_attr2 = (float)populacao2;
                    break;
                case 2:
                    strcpy(nomeAtributo2, "Área");
                    strcpy(unidade2, "km²");
                    valorCarta1_attr2 = area1;
                    valorCarta2_attr2 = area2;
                    break;
                case 3:
                    strcpy(nomeAtributo2, "PIB");
                    strcpy(unidade2, "bilhões");
                    valorCarta1_attr2 = pib1;
                    valorCarta2_attr2 = pib2;
                    break;
                case 4:
                    strcpy(nomeAtributo2, "Pontos Turísticos");
                    strcpy(unidade2, "pontos");
                    valorCarta1_attr2 = (float)pontosTuristicos1;
                    valorCarta2_attr2 = (float)pontosTuristicos2;
                    break;
                case 5:
                    strcpy(nomeAtributo2, "Densidade Demográfica");
                    strcpy(unidade2, "hab/km²");
                    valorCarta1_attr2 = densidadeDemografica1;
                    valorCarta2_attr2 = densidadeDemografica2;
                    break;
                default:
                    printf("\nOpção inválida! Encerrando o programa.\n");
                    atributoValido2 = 0;
                    break;
            }
        }

        // Só realiza a comparação se ambos os atributos forem válidos
        if (atributoValido2) {

            // =============================================
            // Comparação Individual de Cada Atributo
            // =============================================
            printf("\n========================================\n");
            printf("       Resultado da Comparação\n");
            printf("========================================\n");

            // --- Atributo 1 ---
            printf("\n--- %s ---\n", nomeAtributo1);
            printf("Carta 1 - %s (%s): %.2f %s\n", nomeCidade1, estado1, valorCarta1_attr1, unidade1);
            printf("Carta 2 - %s (%s): %.2f %s\n", nomeCidade2, estado2, valorCarta2_attr1, unidade1);

            // Operador ternário para exibir vencedor individual do atributo 1
            // Para Densidade Demográfica (opção 5), menor vence; para os demais, maior vence
            printf("Vencedor: %s\n",
                (opcao1 == 5)
                    ? (valorCarta1_attr1 < valorCarta2_attr1 ? nomeCidade1
                        : (valorCarta2_attr1 < valorCarta1_attr1 ? nomeCidade2 : "Empate"))
                    : (valorCarta1_attr1 > valorCarta2_attr1 ? nomeCidade1
                        : (valorCarta2_attr1 > valorCarta1_attr1 ? nomeCidade2 : "Empate"))
            );

            // --- Atributo 2 ---
            printf("\n--- %s ---\n", nomeAtributo2);
            printf("Carta 1 - %s (%s): %.2f %s\n", nomeCidade1, estado1, valorCarta1_attr2, unidade2);
            printf("Carta 2 - %s (%s): %.2f %s\n", nomeCidade2, estado2, valorCarta2_attr2, unidade2);

            // Operador ternário para exibir vencedor individual do atributo 2
            printf("Vencedor: %s\n",
                (opcao2 == 5)
                    ? (valorCarta1_attr2 < valorCarta2_attr2 ? nomeCidade1
                        : (valorCarta2_attr2 < valorCarta1_attr2 ? nomeCidade2 : "Empate"))
                    : (valorCarta1_attr2 > valorCarta2_attr2 ? nomeCidade1
                        : (valorCarta2_attr2 > valorCarta1_attr2 ? nomeCidade2 : "Empate"))
            );

            // =============================================
            // Soma dos Atributos
            // Para Densidade Demográfica, usamos o inverso (1/valor)
            // pois o menor valor é melhor nesse atributo
            // =============================================
            somaCarta1 = (opcao1 == 5 ? (1.0f / valorCarta1_attr1) : valorCarta1_attr1)
                       + (opcao2 == 5 ? (1.0f / valorCarta1_attr2) : valorCarta1_attr2);

            somaCarta2 = (opcao1 == 5 ? (1.0f / valorCarta2_attr1) : valorCarta2_attr1)
                       + (opcao2 == 5 ? (1.0f / valorCarta2_attr2) : valorCarta2_attr2);

            // =============================================
            // Resultado Final - Vencedor pela soma
            // =============================================
            printf("\n========================================\n");
            printf("         Resultado Final\n");
            printf("========================================\n");
            printf("Atributos: %s + %s\n", nomeAtributo1, nomeAtributo2);
            printf("\nSoma - Carta 1 (%s): %.2f\n", nomeCidade1, somaCarta1);
            printf("Soma - Carta 2 (%s): %.2f\n", nomeCidade2, somaCarta2);

            // Operador ternário para determinar e exibir o vencedor final
            printf("\n>>> %s <<<\n",
                (somaCarta1 > somaCarta2)
                    ? "Carta 1 venceu!"
                    : (somaCarta2 > somaCarta1)
                        ? "Carta 2 venceu!"
                        : "Empate!"
            );

            printf("========================================\n");
        }
    }

    return 0;
}