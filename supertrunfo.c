#include <stdio.h>
   int main() {
   
       printf("-------------------------------------------------\n");
       printf("                CARTAS SUPER TRUNFO            \n");
       printf("-------------------------------------------------\n");
       
       printf("Bem-vindo ao jogo de Cartas Super Trunfo!\n");
        
    //Declaração das variaveis para a 1 carta do jogo.

    char estado1[2];
    char codigo1[10];
    char cidade1[15];
    int populacao1, ponto_turistico1;
    float area1, PIB1;
    
    //Declaração das variaveis para a 2 carta do jogo
    
    char estado2[2];
    char codigo2[10];
    char cidade2[15];
    int populacao2, ponto_turistico2;
    float area2, PIB2;

    //cadastro da primeira carta
    printf("---- CADASTRO DA PRIMEIRA CARTA ----\n");

    printf("Digite o estado (A-H): ");
    scanf("%s", &estado1);

    printf("Digite o codigo da carta [ex: AO1]: ");
    scanf("%s", &codigo1);

    printf("Digite o nome da cidade: ");
    scanf("%s", &cidade1);

    printf("Digite a população: ");
    scanf("%d", &populacao1);

    printf("Digite a area (em km²): ");
    scanf("%f", &area1);

    printf("Digite o PIB (em milhões): ");
    scanf("%f" , &PIB1);

    printf("Digite o ponto turistico: ");
    scanf("%d", &ponto_turistico1);
    
    // Cálculo da Densidade Populacional e PIB per Capita
    float quociente = (populacao1 / area1);
    float quociente1 = (populacao1 / PIB1);

    quociente = (float) populacao1 / area1;
    quociente1 = (float) populacao1 / PIB1;

    printf("Densidade populacional: %.2f\n", quociente);
    printf("PIB per Capita: %.2f\n", quociente1);

    // Cálculo do Super Poder Carta 1

    float superpoder1 = (populacao1 + area1 + PIB1 + ponto_turistico1) - (quociente);

    superpoder1 = (float) (populacao1 + area1 + PIB1 + ponto_turistico1) - (quociente);
      
    printf("Super Poder Carta 1: %.2f\n", superpoder1);


    // Exibição dos Dados primeira carta
    printf("Dados \n");
    printf("CARTA 1\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Area KM²: %f\n", area1);
    printf("PIB: %f Milhões de reais\n", PIB1);
    printf("Pontos Turisticos: %d\n",ponto_turistico1);
    printf("Densidade populacional: %.2f hab/km²\n",quociente);
    printf("PIB per Capita: %.2f Reais\n", quociente1);
    printf("Super Poder Carta 1: %.2f\n", superpoder1);
   

    //cadastro da segunda carta
    printf("---- CADASTRO DA SEGUNDA CARTA ----\n");

     printf("Digite o estado (A-H): ");
    scanf("%s", &estado2);

    printf("Digite o codigo da carta [ex: AO1]: ");
    scanf("%s", &codigo2);

    printf("Digite o nome da cidade: ");
    scanf("%s", &cidade2);

    printf("Digite a população: ");
    scanf("%d", &populacao2);

    printf("Digite a area (em km²): ");
    scanf("%f", &area2);

    printf("Digite o PIB (em milhões): ");
    scanf("%f" , &PIB2);

    printf("Digite o ponto turistico: ");
    scanf("%d", &ponto_turistico2);
    
    // Cálculo da Densidade Populacional e PIB per Capita
    float quociente2 = (populacao1 / area2);
    float quociente3 = (populacao1 / PIB2);

    quociente2 = (float) populacao1 / area2;
    quociente3 = (float) populacao1 / PIB2;


    printf("Densidade populacional: %.2f\n", quociente2);
    printf("PIB per Capita: %.2f\n", quociente3);

    // Cálculo do Super Poder Carta 2

    float superpoder2 = (populacao2 + area2 + PIB2 + ponto_turistico2) - (quociente2);

    superpoder2 = (float) (populacao2 + area2 + PIB2 + ponto_turistico2) - (quociente2);
      
    printf("Super Poder Carta 2: %.2f\n", superpoder2);

    // Exibição dos Dados segunda carta

    printf("Dados \n");
    printf("CARTA 2\n");
    printf("Estado: %s\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Area KM²: %f\n", area2);
    printf("PIB: %f Milhões de reais\n", PIB2);
    printf("Pontos Turisticos: %d\n",ponto_turistico2);
    printf("Densidade populacional: %.2f hab/km²\n",quociente2);
    printf("PIB per Capita: %.2f Reais\n", quociente3);
    printf("Super Poder Carta 2: %.2f\n", superpoder2);

    // Jogadores comparando suas cartas
    printf("---- JOGADOR 1 COMPARE ----\n"); 

    printf("Jogador 1, escolha um atributo para comparar as cartas:\n");
    printf("1. População\n");
    printf("2. Área\n");
    printf("3. PIB\n");
    printf("4. Pontos Turísticos\n");
    printf("5. Densidade Populacional\n");
    printf("6. PIB per Capita\n");
    printf("7. Super Poder\n");

    int opcao;
    printf("Digite o número do atributo escolhido (1-7): ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            if (populacao1 > populacao2) {
                printf("Jogador 1 venceu!\n");
            } else if (populacao2 > populacao1) {
                printf("Jogador 2 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 2:
            if(area1 > area2) {
                printf("Jogador 1 venceu!\n");
            } else if (area2 > area1) {
                printf("Jogador 2 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 3:
            if(PIB1 > PIB2) {
                printf("Jogador 1 venceu!\n");
            } else if (PIB2 > PIB1) {
                printf("Jogador 2 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 4:
            if(ponto_turistico1 > ponto_turistico2) {
                printf("Jogador 1 venceu!\n");
            } else if (ponto_turistico2 > ponto_turistico1) {
                printf("Jogador 2 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 5:
            if(quociente < quociente2) {
                printf("Jogador 1 venceu!\n");
            } else if (quociente2 < quociente) {
                printf("Jogador 2 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 6:
            if(quociente1 > quociente3) {
                printf("Jogador 1 venceu!\n");
            } else if (quociente3 > quociente1) {
                printf("Jogador 2 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 7:
            if(superpoder1 > superpoder2) {
                printf("Jogador 1 venceu!\n");
            } else if (superpoder2 > superpoder1) {
                printf("Jogador 2 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        default:
            printf("Opção inválida! Por favor, escolha um número entre 1 e 7.\n");
            
            return 1;
    }

printf("---- JOGADOR 2 COMPARE ----\n"); 

    printf("Jogador 2, escolha um atributo para comparar as cartas:\n");
    printf("1. População\n");
    printf("2. Área\n");
    printf("3. PIB\n");
    printf("4. Pontos Turísticos\n");
    printf("5. Densidade Populacional\n");
    printf("6. PIB per Capita\n");
    printf("7. Super Poder\n");

    int opcao1;
    printf("Digite o número do atributo escolhido (1-7): ");
    scanf("%d", &opcao1);

    switch (opcao1) {
        case 1:
            if (populacao2 > populacao1) {
                printf("Jogador 2 venceu!\n");
            } else if (populacao1 > populacao2) {
                printf("Jogador 1 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 2:
            if(area2 > area1) {
                printf("Jogador 2 venceu!\n");
            } else if (area1 > area2) {
                printf("Jogador 1 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 3:
            if(PIB2 > PIB1) {
                printf("Jogador 2 venceu!\n");
            } else if (PIB1 > PIB2) {
                printf("Jogador 1 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 4:
            if(ponto_turistico2 > ponto_turistico1) {
                printf("Jogador 2 venceu!\n");
            } else if (ponto_turistico1 > ponto_turistico2) {
                printf("Jogador 1 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 5:
            if(quociente2 < quociente1) {
                printf("Jogador 2 venceu!\n");
            } else if (quociente2 < quociente) {
                printf("Jogador 1 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 6:
            if(quociente3 > quociente1) {
                printf("Jogador 2 venceu!\n");
            } else if (quociente3 > quociente1) {
                printf("Jogador 1 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        case 7:
            if(superpoder2 > superpoder1) {
                printf("Jogador 2 venceu!\n");
            } else if (superpoder2 > superpoder1) {
                printf("Jogador 1 venceu!\n");
            } else {
                printf("Empate!\n");
            }
            break;
        default:
            printf("Opção inválida! Por favor, escolha um número entre 1 e 7.\n");
            
            return 1;
    }

    // Comparação das cartas
    printf("----- RESULTADO DAS CARTAS ----\n");
    printf("População: Carta 1 venceu: %d\n", populacao1 > populacao2);
    printf("Área: Carta 1 venceu: %d\n", area1 > area2);
    printf("PIB: Carta 1 venceu: %d\n", PIB1 > PIB2);
    printf("Pontos Turísticos: Carta 1 venceu: %d\n", ponto_turistico1 > ponto_turistico2);
    printf("Densidade Populacional: Carta 1 venceu: %d\n", quociente < quociente2);
    printf("PIB per Capita: Carta 1 venceu: %d\n", quociente1 > quociente3);
    printf("Super Poder: Carta 1 venceu: %d\n", superpoder1 > superpoder2);
    
    
    // Usando a comparação para declarar o vencedor final baseado no Super Poder

    printf("----- VENCEDOR FINAL -----\n");

    if(superpoder1 > superpoder2) {
        printf("A Carta 1 é a vencedora do jogo!\n");
    } else if(superpoder2 > superpoder1) {
        printf("A Carta 2 é a vencedora do jogo!\n");
    } else {
        printf("As cartas empataram!\n");
    }
   
  

    return 0;

   }
