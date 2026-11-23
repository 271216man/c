#include<stdio.h>
#define M 3
#define N 20
int main()
{
	char a[M][N]={"AA","BBBBBB","CC"},b[100];
	int i,j,k=0;
	printf("原字符串为:\n");
	for(i=0;i<M;i++)
	{
		puts(a[i]);
		for(j=0;j<N;j++)//可以是for(j=0;a[i][j]!='\0';j++) 
		{
			if(a[i][j]=='\0')
			break;
			b[k++]=a[i][j];
		}
	}
	b[k]='\0';
	printf("新字符串为:\n");//也可以puts(b) 
	for(k=0;b[k]!='\0';k++)
	{
		printf("%c",b[k]);
	}
	//printf("%s",b);
	return 0;
}
