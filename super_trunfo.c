/*
Trabalho de Programação - Super Triunfo
Curso: Ciência da Computação - Estacio
Aluna: Islaynne Fernandes Amorim
*/

#include <stdio.h>

// Estrutura que representa uma carta do jogo Super Trunfo
struct Carta {
    char pais[30];
    char capital[30];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
};

int main() {
    struct Carta carta1, carta2;
    float densidade1, densidade2;
    float pib_per_capita1, pib_per_capita2;

    printf("=== Cadastro de Cartas do Jogo Super Trunfo ===\n\n");

    // Cadastro da primeira carta
    printf("Digite o nome do primeiro pais: ");
    scanf(" %[^
]", carta1.pais);
    printf("Digite a capital: ");
    scanf(" %[^
]", carta1.capital);
    printf("Digite a populacao: ");
    scanf("%d", &carta1.populacao);
    printf("Digite a area (em km2): ");
    scanf("%f", &carta1.area);
    printf("Digite o PIB (em bilhoes): ");
    scanf("%f", &carta1.pib);
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &carta1.pontos_turisticos);

    printf("\n--- Agora o segundo pais ---\n");
    printf("Digite o nome do segundo pais: ");
    scanf(" %[^
]", carta2.pais);
    printf("Digite a capital: ");
    scanf(" %[^
]", carta2.capital);
    printf("Digite a populacao: ");
    scanf("%d", &carta2.populacao);
    printf("Digite a area (em km2): ");
    scanf("%f", &carta2.area);
    printf("Digite o PIB (em bilhoes): ");
    scanf("%f", &carta2.pib);
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &carta2.pontos_turisticos);

    // calculos simples com operadores matematicos
    densidade1 = carta1.populacao / carta1.area;
    densidade2 = carta2.populacao / carta2.area;

    pib_per_capita1 = (carta1.pib * 1000000000) / carta1.populacao;
    pib_per_capita2 = (carta2.pib * 1000000000) / carta2.populacao;

    printf("\n=== Dados cadastrados ===\n");
    printf("Pais 1: %s | Capital: %s | Populacao: %d | Area: %.2f km2 | PIB: %.2f bi | Pts Turisticos: %d\n",
           carta1.pais, carta1.capital, carta1.populacao, carta1.area, carta1.pib, carta1.pontos_turisticos);
    printf("Pais 2: %s | Capital: %s | Populacao: %d | Area: %.2f km2 | PIB: %.2f bi | Pts Turisticos: %d\n",
           carta2.pais, carta2.capital, carta2.populacao, carta2.area, carta2.pib, carta2.pontos_turisticos);

    // comparacoes usando operadores relacionais
    printf("\n=== Comparacoes entre as cartas ===\n");

    if (carta1.populacao > carta2.populacao)
        printf("%s vence em populacao!\n", carta1.pais);
    else
        printf("%s vence em populacao!\n", carta2.pais);

    if (carta1.area > carta2.area)
        printf("%s tem area maior!\n", carta1.pais);
    else
        printf("%s tem area maior!\n", carta2.pais);

    if (pib_per_capita1 > pib_per_capita2)
        printf("%s tem maior PIB per capita!\n", carta1.pais);
    else
        printf("%s tem maior PIB per capita!\n", carta2.pais);

    if (carta1.pontos_turisticos > carta2.pontos_turisticos)
        printf("%s tem mais pontos turisticos!\n", carta1.pais);
    else if (carta1.pontos_turisticos < carta2.pontos_turisticos)
        printf("%s tem mais pontos turisticos!\n", carta2.pais);
    else
        printf("Empate nos pontos turisticos!\n");

    // uso de modificadores de tipo
    long int populacao_total = (long int)carta1.populacao + (long int)carta2.populacao;
    printf("\nSoma das populacoes (long int): %ld\n", populacao_total);

    printf("\n=== Fim do programa ===\n");

    return 0;
}
