#include <stdio.h>
int main() {
char nombre [50];
int edad;
printf("cual es tu nombre:");
scanf("%s",nombre);
printf("Cual es tu edad:");
scanf("%d",&edad);
printf("Te llamas %s\n Tu edad es %d\n", nombre, edad);
return 0;
}