#include<stdio.h>
void input(int *p,int n)
{
	int i;
	printf("请输入十个整数:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&p[i]);
	}
}
void process(int *p,int n)
{
	int min=p[0],max=p[0],i,j=0,k=0,t;
	for(i=0;i<10;i++)
	{
		if(min>p[i])
		{
			min=p[i];j=i;
		}
		if(max<p[i])
		{
			max=p[i];k=i;
		}
	}
		t=p[j];p[j]=p[0];p[0]=t;
		if(k==0)
		k=j;
		t=p[k];p[k]=p[9];p[9]=t;
}
void output(int *p,int n)
{
	int i;
	for(i=0;i<10;i++)
	printf("%d ",p[i]);
}
int main()
{
	int a[10];
	input(a,10);
	process(a,10);
	output(a,10);
	return 0;
}
