#include<stdio.h>
int main()
{
	char a[100000]={0};
	int i=0;
	char *p=a;
	printf("Please input string:\n");
	int c;
	while((c=getchar())!='\n'&&c!=EOF&&p<a+99999)
	{
		*p=c;p++;
	}
	*p='\0';
	i=p-a;
	printf("The string's length are %d",i);
	return 0;
}
