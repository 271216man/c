#include<string.h>
#include<stdio.h>
int main()
{
	int i,j=0,n=0;
	char a[50];
	printf("ÇëÊäÈë×Ö·û´®:\n");
	gets(a);
	for(i=0;a[i]=='*';i++)
	{
		n++;
	}
	for(;a[i]!='\0';i++)
	{
		a[j++]=a[i];
	}
	for(;n>0;n--)
	{
		a[j++]='*';
	}
	puts(a);
	return 0;
}
