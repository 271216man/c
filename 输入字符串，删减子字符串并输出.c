#include<stdio.h>
#define M 100000
void b(char *p,int n)
{
	int i=n-1;
	if(p[i]=='\0')
	return;
	for(;;i++)
	{
		p[i]=p[i+1];
		if(p[i+1]=='\0')
		break;
	}
}
int main()
{
	char a[M];
	int j,i=0;
	printf("Please input string:\n");
	while((a[i]=getchar())!='\n'&&i<=99998)//»òM-2£» 
	i++;
	a[i]='\0';
	printf("%s\n",a);
	printf("Please input the number you want to delate:\n");
	scanf("%d",&j);
	b(a,j);
	printf("%s\n",a);
	return 0;
}
