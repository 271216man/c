#include<stdio.h>
int main()
{
	int n,i,b=0;
	printf("输入n个学生的成绩:\n");
	scanf("%d",&n);
	printf("接着输入n位学生的成绩\n");
	for(i=1;i<=n;i++)
	{
		double a;
		scanf("%lf",&a);
		if(a>=60)
		{
			b++;
		}
    }
		printf("及格人数为=%d",b);
		return 0; 
}
