#include<stdio.h>
int main()
{
	int A,B,C,D,E,n,i;
	A=B=C=D=E=0;
	printf("输入n位学生:\n");
	printf("继续输入n位学生的成绩:\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		int a;
		scanf("%d",&a);
		switch(a/10)
		{
			case 10:
			case 9:
			A++;break;
			case 8:
			B++;break;
			case 7:
			C++;break;
			case 6:
			D++;break;
			case 5:case 4:case 3:case 2:case 1:case 0:
			E++;break;
			default:printf("输入错误\n");
		}
	}
	printf("Number of A(90-100):%d\n",A);
	printf("Number of B(80-89):%d\n",B);
	printf("Number of C(70-79):%d\n",C);
	printf("Number of D(60-69):%d\n",D);
	printf("Number of E(0-59):%d\n",E);
	return 0;
}

