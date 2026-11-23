#include<stdio.h>
int main()
{
	int *p,a[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
	for(p=a[0];p<a[0]+12;p++)
	{
		if((p-a[0])%4==0)
		printf("\n");
		printf("%4d",*p);
	}
	printf("\n");
	int (*p1)[4],i;
	for(p1=a;p1<a+3;p1++)
	{
		for(i=0;i<4;i++)
		printf("%4d",(*p1)[i]);
		printf("\n");
	}
	return 0;
}
