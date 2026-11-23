#include<stdio.h>
#define M 80
int main()
{
	int i=0,k=0;
	char a[M],b[M];
	printf("请输入字符串:\n");
	while((a[i]=getchar())!='\n'&&i<M-1)//因为！=运算等级高于=，所以要加括号； 
	i++;
	a[i]='\0';
	printf("原字符串为:\n");
	puts(a);
	for(i=0;a[i]!='\0';i++)
	{
		if(('A'<=a[i])&&a[i]<='Z')//也可以写为((('A'<=a[i])&&(a[i]<='Z'))&&(a[i]!='A'&&a[i]!='E'&&a[i]!='I'&&a[i]!='O'&&a[i]!='U')) 
		{
			if((a[i]=='A')||(a[i]=='E')||(a[i]=='I')||(a[i]=='O')||(a[i]=='U'))
			continue;
			else
			b[k++]=a[i];
		}
	}
	b[k]='\0';
	printf("大写辅音字母的个数为%d\n大写辅音字母为%s",k,b);
	return 0;
}
