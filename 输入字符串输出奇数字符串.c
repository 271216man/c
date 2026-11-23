#include<string.h>
#include<stdio.h>
int main()
{
	int i,k=0;
	char a[100],b[100];
	printf("Please enter string:\n");
	gets(a);
	for(i=0;a[i]!='\0';i++)
	{
		if(i%2==0)//神秘教材及其反人类，可以写成if(i%2!=0) 
		;
		else
		b[k++]=a[i];
	}
	b[k]='\0';
	puts(b);
	return 0;
}
