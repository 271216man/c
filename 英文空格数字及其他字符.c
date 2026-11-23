#include<stdio.h>
int main()
{
	char ch;int a,b,c,d;
	a=b=c=d=0;
	printf("输入一行字符:\n");
	while((ch=getchar())!='\n')
	{
		if(65<=ch&&ch<=90||97<=ch&&ch<=122)
		{
			a++;
		}
		else if(48<=ch&&ch<=57)
		{
			b++;
		}
		else if(ch==32)
		{
			c++;
		}
		else 
		{
			d++;
		}
	}
	printf("英文字母个数为%d\n数字个数为%d\n空格个数为%d\n其他字符个数为%d\n",a,b,c,d);
	return 0;
}
