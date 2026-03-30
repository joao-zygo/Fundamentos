#include <stdio.h>
/*Desenvolva um programa que calcule o valor de venda de uma mercadoria. O
usu´ario dever´a informar seu valor de compra. O valor de venda ´e dado por: valor
de compra + 20% (representante) + 30% (impostos). Mostre o valor total de venda
dessa mercadoria. Os valores de 20% e 30% s˜ao calculados com base no valor de
compra*/
int main()
{
    float comp,vend,repr,imp;
    printf("Informe o valor de compra\n");
    scanf("%.2f",&comp);
    repr = comp * 0.2;
    imp = comp * 0.3;
    vend = comp + repr + imp;
    printf("O valor de venda eh %.2f",vend);

    return 0;
}