#include<stdio.h>
void copy_string(char from[],char to[],int n)
{
	int i;
	i=n-1;
	while(from[i]!='\0')
	{
		to[i]=from[i];
		i++;
	}
	to[i]='\0';
}
int main()
{
	int n;
	char a[]="Buck is a boy.",b[]="Linda is a girl.";
	printf("原始数组为:\n%s\n %s\n",a,b);
	printf("Please input n:\n");
	scanf("%d",&n);
	copy_string(a,b,n);
	printf("更改后的数组为:\n%s\n %s\n",a,b);
	return 0;
}
