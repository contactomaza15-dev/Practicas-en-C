#include <stdio.h>
int main() {
float pi= 3.1416;
float radio; 
float circunferencia; 
printf("ingrese el radio:");      
scanf("%f" , &radio);
circunferencia = 2* radio * pi;
printf("la circuenferencia es %.2f" ,circunferencia);
}