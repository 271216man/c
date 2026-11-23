#include<stdio.h>
void b(int *p)
{
	int i,t,min=p[0],max=p[0],j=0,k=0;
	for(i=0;i<10;i++)
	{
		if(min>*(p+i))
		{
			min=*(p+i);k=i;
		}
		if(max<*(p+i))
		{
			max=*(p+i);j=i;
		}
	}
	t=*p;*p=*(p+k);*(p+k)=t;
	if(j==0)
	{
	j=k;
	t=*(p+9);*(p+9)=*(p+j);*(p+j)=t;
	}//防止第一个数是最大的数，导致出错； 
}
int main()
{
	int i;
	int *p;
	int a[10];
	printf("请输入10个整数:\n"); 
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	b(a);
	for(i=0;i<10;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}
