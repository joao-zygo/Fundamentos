#include <stdio.h>
/*Desenvolva um programa que receba um valor de
temperatura em graus Fahrenheit (ºF) e o converta para graus Celsius (ºC). Como
resultado, mostre a seguinte mensagem: “XXºF equivalem a YYºC.”. A f´ormula
de convers˜ao ´e:
celsius =
5×(fahrenheit−32)
9
*/
int main()
{
    float c,f;
    printf("Informe a temperatura em F\n");
    scanf("%.2f",&f);
    c = (5*(f-32))/9;
    printf("%.2fºF equivalem a %.2fºC.",f,c);

    return 0;
}