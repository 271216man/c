#include<stdio.h>
#include<string.h>
void man(char *s);
int main()
{
	char a[]="computer";
	man(a);
	return 0;
}
void man(char *s)
{
	char *p;
	for(p=s;*p!='\0';p+=2)
	printf("%c",*p);
	printf("\n");
	p=s;
	while(*p!='\0')
	{
		printf("%c",*p);
		if(*(p+1)=='\0')
		break;
		p+=2;
	}
printf("\n");
}
