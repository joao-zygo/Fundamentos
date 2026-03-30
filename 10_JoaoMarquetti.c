#include <stdio.h>
/*Desenvolva um programa para calcular o valor final de um investimento de Maria
em um banco. O programa deve receber o valor investido e mostrar quanto dinheiro
ela ter´a ap´os 3 anos de investimento. Considere que o banco oferece uma taxa de
juros simples de 5% ao ano, e que a taxa n˜ao muda. valor f inal = valor inicial +
(valor inicial × taxa juros × anos)
*/
int main()
{
    int anos;
    float in,fn;
    printf("Informe o valor inicial\n");
    scanf("%.2f",&in);
    fn = in + (in * 0.05 * anos);
    printf("O valor final eh %.2f",fn);

    return 0;
}