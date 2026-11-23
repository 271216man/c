#include<stdio.h>
int main(void)
{
float celsius,fahr;

fahr=1000;
celsius=5*(fahr-32)/9;
printf("fahr=%f,celsius=%f\n",fahr,celsius);
return 0;
}
