#include<stdio.h>
int main()
{
	int x;
	printf("Enter x(x>0):\n");
	scanf("%d",&x);
	if(x<=59)
		printf("E");
	else if(60<=x&&x<=69)
		printf("D");
		else if(70<=x&&x<=79)
		printf("C");
		else if(80<=x&&x<=89)
		printf("B");
		else if(90<=x&&x<=100)
		printf("A");
		else 
		printf("error");
		return 0;
}
