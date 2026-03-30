#include <stdio.h>
/* Desenvolva um algoritmo que funcione como um
conversor de d´olar para real. O usu´ario dever´a informar o valor do cˆambio do
d´olar naquele dia e o valor em d´olares que deseja converter. Como sa´ıda, o algoritmo dever´a mostrar quantos reais s˜ao necess´arios para comprar X d´olares:
real = quantidade de dolares × cambio*/
int main()
{
    
    float d,r,c;
    printf("Qual o valor do cambio?\n");
    scanf("%2f",&c);
    printf("Quanto dolares voce vai comprar?\n");
    scanf("%2f",&d);
    r = d * c;
    printf("Voce vai precisar de %.2f reais ", r);

    return 0;
}