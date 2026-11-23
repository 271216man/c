#include<stdio.h>
int main()
{
	int i,n,A,B,C,D;
	printf("请输入n位学生:\n");
	scanf("%d",&n);
	printf("请输入n位学生的成绩:\n");
	A=B=C=D=0;
	for(i=1;i<=n;i++)
	{
		int score;
		printf("请输入第%d位学生的成绩:\n",i);
		scanf("%d",&score);
		if(score<0||score>100)
		{
			printf("输入错误，请重新输入:\n");
			i--;
			continue;
		}
		switch(score/10)
		{
			case 10:case 9:case 8:if(score>=85)
			{
				A++;
			}
		    else
		    {
			B++;
			}break;
			case 7:B++;break;
			case 6:C++;break;
			case 5:case 4:case 3:case 2:case 1:case 0:D++;break;
			default :printf("Score is error:\n");
		}
	}
	printf("A=%d,B=%d,C=%d,D=%d",A,B,C,D);
	return 0;
}
