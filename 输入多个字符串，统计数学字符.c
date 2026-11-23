#include<stdio.h>
#define M 100
void string(char *x,char *y,char *z);
int main()
{
	char a[M],b[M],c[M];
	printf("Please input strings a,b,c:\n");
	gets(a),gets(b),gets(c);
	string(a,b,c);
}
void string(char *x,char *y,char *z)
{
	int i,j,k;
	char *p;
	i=j=k=0;
	for(p=x;*p!='\0';p++)
	{
		if(*p>='0'&&*p<='9')
		i++;
	}
	for(p=y;*p!='\0';p++)
	{
		if(*p>='0'&&*p<='9')
		j++;
	}
	for(p=z;*p!='\0';p++)
	{
		if(*p>='0'&&*p<='9')
		k++;
	}
	printf("these strings' math strings are %d %d %d",i,j,k);
}

