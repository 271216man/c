#include<stdio.h>
#define M 100
int main()
{
	char a[M];
	int b[M];
	int i=0,j,start=0,sign=1,resurt=0;
	printf("ÇëÊäÈëÊı×Ö×Ö·û´®:\n");
	while((a[i]=getchar())!='\n')
	i++;
	a[i]='\0';
	if(a[0]=='-')
	{
		sign=-1;
		start=1;
	}
	for(j=start;j<i;j++)
	{
	  resurt=resurt*10+(a[j]-'0');
	}
	resurt=resurt*sign;
	printf("%d",resurt);
	return 0;
}
