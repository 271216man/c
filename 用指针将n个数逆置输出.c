#include<stdio.h>
int main()
{
	int i,j,t,n,*p1,*p2,a[20];
	printf("请输入n的值:\n");
	scanf("%d",&n);
	printf("请输入n(2<=n<=20)个整数:\n");
	for(i=0;i<n;i++)
{
	scanf("%d",&a[i]);
}
    p1=a,p2=a+n-1;
    	while(p1<p2)
    	{
    		t=*p1;*p1=*p2;*p2=t;
    		p1++,p2--;
		}
	printf("逆置后输出\n");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}
