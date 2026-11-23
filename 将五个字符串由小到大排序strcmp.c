#include<string.h>
#include<stdio.h>
void ssort(char *s[],int a);
int main()
{
	int i;
	char *str[]={"beijing","shanghai","guangzhou","xian","qinghai"};
	ssort(str,5);
    for(i=0;i<5;i++)
    {
    	printf("%s\n",str[i]);
	}
	return 0;
}
void ssort(char *s[],int a)
{
	int i,j;
	char *tem;
	for(i=1;i<a;i++)
	{
		for(j=0;j<a-i;j++)
		{
			if(strcmp(s[j],s[j+1])>0)
			{
			 tem=s[j],s[j]=s[j+1],s[j+1]=tem;	
			}
		}
	}
}
