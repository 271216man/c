#include<stdio.h>
#include<string.h>
#define M 10088
void man(char *s);
int main()
{
	int i,j;
	char a[M];
	printf("Please input string a(<=10086):\n");
	gets(a);
	man(a);
	puts(a);
	return 0;
}
void man(char *s)
{
	int i,j=0;
	char b[M];
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]>='0'&&s[i]<='9')
		b[j++]=s[i];
	}
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]<'0'||s[i]>'9')
		b[j++]=s[i];
	}
	b[j]='\0';
	char *p;p=b;while(*s++=*p++); //strcpy£¨s£¬b£©£» 
}
