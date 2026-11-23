#include<stdio.h>
#include<string.h>
#define M 10088
void fun(char *s);
int main()
{
	char a[M];
	printf("Please input string a(<=10086)\n");
	gets(a);
	fun(a);
	puts(a);
	return 0;
}
void fun(char *s)
{
	char s1[M],s2[M];
	int i,j=0,k=0;
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]<'0'||s[i]>'9')
		{
			s1[j++]=s[i];
		}
		else
		s2[k++]=s[i];
	}
	s1[j]='\0';s2[k]='\0';
	strcpy(s,s1);
	strcat(s,s2);
}
