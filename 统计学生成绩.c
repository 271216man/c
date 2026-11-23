#include<stdio.h>
int main()
{
	int n,i,A=0,B=0,C=0,D=0,E=0;
	printf("Enter n:\n");
	printf("继续输入n位学生的成绩(>=0):\n"); 
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		int a;
		scanf("%d",&a);
	if(a<=59) E++;
	else if(60<=a&&a<=69) D++;
	else if(70<=a&&a<=79) C++;
	else if(80<=a&&a<=89) B++;
	else if(90<=a&&a<=100) A++;
    }
	printf("Number of A(90-100):%d\n",A);
	printf("Number of B(80-89):%d\n",B);
	printf("Number of C(70-79):%d\n",C);
	printf("Number of D(60-69):%d\n",D);
	printf("Number of E(0-59):%d\n",E);
	return 0;
 } 
