#include <stdio.h>

int main(void)
//main: Einstiegspunkt des Programms
{

int x,y;
float z;
printf("x eingeben:");
scanf("%d", &x);
printf("y eingeben:");
scanf("%d", &y);
printf("x+y=%d\n", x+y);
printf("x-y=%d\n", x-y);
printf("x*y=%d\n", x*y);
printf("x/y=%d\n", x/y);
printf("x mod y=%d\n", x%y);
//%d: platzhalter für eine ganze Zahl
//%f: platzhalter für eine Gleitkommazahl
z=x*1.0/y;
printf("x/y=%f\n", z);

return 0;
}
