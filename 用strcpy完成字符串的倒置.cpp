#include<string.h>
#include<stdio.h>
#define M 10088
void fun(char *s)
{
	int i=0,j;
	char b[M];
	for(j=strlen(s)-1;j>=0;j--)
	{
		b[i++]=s[j];
	}
	b[i]='\0';
	strcpy(s,b);
}
int main()
{
	int i;
	char a[M];
	printf("Please input string a(<=10086)\n");
	gets(a);
	puts(a);
	fun(a);
	puts(a);
	return 0;
}
