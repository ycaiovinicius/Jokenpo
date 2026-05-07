#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int escolhaJogador, escolhaComputador;
srand (time(0));

// introdução ao Menu Interativo do jogo
    printf("====Menu Principal====\n");
    printf("1. (Pedra)\n");
    printf("2. (Papel)\n");
    printf("3. (Tesoura)\n");
    printf("Escolha uma das opções acima:\n");
scanf("%d", &escolhaJogador);

// definição a ordem aleatória de números escolhidos pela variável "escolhaComputador"
// A ordem aleatória de números vai até 3.
escolhaComputador = rand() % 3 + 1;


// Exibição de Resultados da escolha do Jogador
switch (escolhaJogador)
{
case 1:
    printf("\nJogador: pedra - ");
    break;
case 2:
    printf("\nJogador: Papel - ");
    break;
case 3:
    printf("\nJogador: Tesoura - ");
    break;
default:
    printf("\nOpção invalida");
    break;
}

// Exibição de Resultados da escolha do Computador
switch (escolhaComputador)
{
case 1:
    printf("Computador: pedra\n");
    break;
case 2:
    printf("Computador: Papel\n");
    break;
case 3:
    printf("Computador: Tesoura\n");
    break;
}

// Lógica do jogo
if (escolhaJogador == escolhaComputador)
{
    printf("### O jogo empatou! ###\n");
} else if ((escolhaJogador == 1) && (escolhaComputador == 3) ||
            (escolhaJogador == 2) && (escolhaComputador == 1) ||
            (escolhaJogador == 3) && (escolhaComputador == 2))
{
    printf("=== Você ganhou! ===\n");
} else {
    printf("=== Você perdeu! ===\n");
}
    
    return 0;
}

// printf("1. (Pedra)\n");
// printf("2. (Papel)\n");
// printf("3. (Tesoura)\n");