#include<stdio.h>
#define M 100
void string(char *p,int n)
{
	int i,j,k=0;
	for(i=0;i<(n+1)/2;i++)
	{
		j=n-i;
			if(p[i]!=p[j])
			{
				k=1;break;
			}
	}
	if(k==1)
	printf("这不是回文\n");
	else
	printf("这是回文\n");
}
int main()
{
	char a[M];
	int i=0,t;
	printf("Please input string(<99):\n");
	while((a[i]=getchar())!='\n'&&i<=98)
	i++;
	t=i-1;
	a[i]='\0';
     string(a,t);
	return 0;
}
