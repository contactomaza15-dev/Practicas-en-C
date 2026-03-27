#include <stdio.h>
int main(){
int edad;
printf("Cual es tu edad:");
scanf("%d" ,&edad);
if(edad < 17) {
printf("Eres menor de edad");
} else {
printf("Eres mayor de edad");
}
return 0;
}