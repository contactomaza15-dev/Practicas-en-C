#include <stdio.h>
int main() {
int numeroone, numerotwo, suma, resta, multi;
float division; 
printf("Primer numero:");
scanf("%d" , &numeroone);
printf("segundo numero:");
scanf("%d" , &numerotwo);
suma = numeroone + numerotwo;
resta= numeroone - numerotwo;
multi= numeroone * numerotwo;
division= (float)numeroone / numerotwo;
printf("suma: %d\n resta: %d\n multiplicacion: %d\n division: %.2f\n",suma,resta,multi,division);
return 0;
}