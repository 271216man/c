#include<stdio.h>
int main()
{
	char a[80];
	int i=0,j=0,k=0;
	printf("请输入字符串:\n");
	printf("Enter string:\n");
	while((a[i]=getchar())!='\n')//因为！=级别高于=，所以要括号 
	{
		i++;
	}
	a[i]='\0';
	for(j=0;j<i;j++)
	{
		if((a[j]>='0')&&(a[j]<='9'))
		k++;
	}
	printf("count=%d\n",k);
	return 0;
}
