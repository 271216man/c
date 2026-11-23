#include<stdio.h>
int main()
{
	int i=0,k=0,number=0;
	char a[80],b[80];
	printf("请输入字符串:\n");
	printf("Enter a string:\n");
	while((a[i]=getchar())!='#')
	i++;
	a[i]='\0';
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]>='0'&&a[i]<='9')||(a[i]>='a'&&a[i]<='f')||(a[i]>='A'&&a[i]<='F'))
		{
		b[k]=a[i];
		k++;
	    }
	}
	b[k]='\0';
	printf("New string:\n");
	for(k=0;b[k]!='\0';k++)
	{
		printf("%c",b[k]);
		if((b[k]>='0'&&b[k]<='9'))
		number=number*16+b[k]-'0';
		else if(b[k]>='a'&&b[k]<='f')
		number=number*16+b[k]-'a'+10;
		else if(b[k]>='A'&&b[k]<='F')
		number=number*16+b[k]-'A'+10;
	}
	printf("\n");
	printf("输出10进制数:\n");
	printf("number=%d\n",number);
	return 0;
}
