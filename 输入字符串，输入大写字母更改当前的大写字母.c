#include<stdio.h>
#define M 100
int main()
{
	int i=0,j;
	char a[M];
	printf("请输入字符串:\n");
	while((a[i]=getchar())!='\n'&&i<M-1)
	i++;
	a[i]='\0';
	printf("原字符串为:\n");
	puts(a);
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]>='A')&&(a[i]<='Z'))
		{
		printf("大写字母为%c,a[%d]\n",a[i],i);
		printf("输入字母替换当前的的大写字母\n");
		scanf(" %c",&a[i]); 
	    }
	}
	printf("新字符串为:\n");
	puts(a);
	return 0;
}
