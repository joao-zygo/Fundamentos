#include <stdio.h>
//Desenvolva um programa que pe¸ca ao usu´ario, a idade e o peso de seu pet, e qual
//tipo de pet. Se for cachorro o usu´ario deve digitar c, se for gato, digita g. Mostre
//as entradas na tela.
int main()
{
    int idade, peso;
    char tipo;
    printf("Qual a idade do seu bichinho?\n");
    scanf("%d", &idade);
    printf("Qual o peso do seu bichinho?\n");
    scanf("%d", &peso);
    printf("Qual o tipo do seu bichinho? (c para cachorro, g para gato)\n");
    scanf(" %c", &tipo);
    printf("Seu bichinho tem %d anos, pesa %d kg e é um %c\n", idade, peso, tipo);

    return 0;
}