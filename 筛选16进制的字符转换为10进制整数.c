#include<stdio.h>
#define M 100
int main()
{
	char a[M],b[M];
	int i=0, j=0,k=0;
	long long s=0;
	printf("请输入字符串(以#结尾再回车):\n");
	while((a[i]=getchar())!='#'&&i<M-1)
	i++;
	a[i]='\0';
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]=='-')&&(j==0))
		k=1;
	 else if((a[i]>='0'&&a[i]<='9')||(a[i]>='A'&&a[i]<='F')||(a[i]>='a'&&a[i]<='f'))
	 {
	 	b[j++]=a[i];
	 }
    }
    b[j]='\0';
    printf("16进制字符串为:\n");
    for(i=0;b[i]!='\0';i++)
    {
    	printf("%c",b[i]);
    	if(b[i]>='0'&&b[i]<='9')
    	s=s*16+(b[i]-'0');
    	else if(b[i]>='A'&&b[i]<='F')
    	s=s*16+(b[i]-'A')+10;
    	else if(b[i]>='a'&&b[i]<='f')
    	s=s*16+(b[i]-'a')+10;//因为在16进制中A=10 
	}
	if(k==1)
	printf("十进制整数为-%lld\n",s);
	else
	printf("\n十进制整数为%lld\n",s);
	return 0;
}
