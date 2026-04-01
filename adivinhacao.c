#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int aleatorio = time(0);
    srand(aleatorio);

    int n2 = rand();
    int chute = 0;
    int nsecreto = (n2 % 100) + 1;
    int dif;
    int ten = 0;
    int acertou = 0;
    
    printf("=====================================================\n");
    printf("***Bem vindo ao jogo de adivinhar o numero secreto***\n");   
    printf("=====================================================\n"); 
    
    do {
        printf("\n***Qual nivel de dificuldade deseja?***\n");
        printf("*** (1)Facil (2)Medio (3)Dificil ***\n");
        scanf("%d", &dif);

        switch(dif) {
            case 1:
                ten = 20;
                break;
            case 2:
                ten = 15;
                break;
            case 3:
                ten = 8;
                break;
            default:
                printf("\n>> Erro: '%d' nao eh uma opcao valida! Tente novamente. <<\n", dif);
                break;
        }
    } while (dif < 1 || dif > 3); 

    printf("\nChute um numero entre 1 e 100, voce tem %d tentativas.\n", ten);
    printf("Ou digite -1 para finalizar o jogo\n\n");

    for(int i = 1; i <= ten; i++) {
        
        scanf("%d", &chute);

        if(chute == nsecreto) {
            printf("Voce acertou o numero secreto %d em %d tentativas\n", nsecreto, i);
            acertou = 1;
            break;
        }
        else if(chute == -1) {
            printf("Voce Desistiu!\n");
            break;
        }
        else if(chute < 0) {
            printf("Digite um numero inteiro e positivo\n");
            i--; // Não gasta tentativa
        }
        else if(chute > nsecreto) {
            printf("O numero secreto eh menor que %d\n", chute);
            printf("Voce tem mais %d tentativas\n", ten - i);
        }
        else {
            printf("O numero secreto eh maior que %d\n", chute);
            printf("Voce tem mais %d tentativas\n", ten - i);
        }
    }

    if(acertou == 0 && chute != -1) {
        printf("\nSuas tentativas chegaram a 0! Voce perdeu!\n");
        printf("O numero secreto era %d\n", nsecreto);
    }

    return 0;
}