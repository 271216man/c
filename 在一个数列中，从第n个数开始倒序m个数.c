#include<stdio.h>
void a(int *p,int i,int j)
{
	int t,e=i-1,f=e+j-1;
	for(e=i-1;e<=f;e++)
	{
		t=p[e];p[e]=p[f];p[f]=t;
		f--;
	}
}
int main()
{
	int b[]={2,4,6,8,10,12,14,16,18,20};
	int i,c,d;
	printf("请输入第n个数:\n");
	scanf("%d",&c);
	printf("请输入想逆序的n个数:\n");
	scanf("%d",&d);
	a(b,c,d);
	for(i=0;i<10;i++)
	{
		printf("%d,",b[i]);
	}
	return 0;
}
