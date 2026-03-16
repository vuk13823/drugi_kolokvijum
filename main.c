#include <stdio.h>

int  main(){
double a, b, c;
printf("Unesi prvi broj: ");
scanf("%lf", &a);
printf("Unesi drugi broj: ");
scanf("%lf", &b);
c = a * b;
printf("Proizvod ova dva broja je %.2lf \n", c);
return 0;
}
