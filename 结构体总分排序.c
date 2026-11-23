#include<stdio.h>
struct student
{
	int number;
	char name[20];
	double physical,math,english,sum;
}students[20],temp;
int main()
{
	int i,j,n,index;
	printf("Please input n:\n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Input No.%d\n",i);
		printf("input number:\n");
		scanf("%d",&students[i].number);
		printf("input name:\n");
		scanf("%s",students[i].name);
		printf("input physical,math,english:\n");
		scanf("%lf%lf%lf",&students[i].physical,&students[i].math,&students[i].english);
		students[i].sum=students[i].physical+students[i].math+students[i].english;
	}
	for(i=0;i<n-1;i++)
	{
		index=i;
		for(j=i+1;j<n;j++)
		if(students[j].sum>students[index].sum)
		{
			index=j;//后续循环的students[index]也变了； 
		}
			temp=students[i];students[i]=students[index];students[index]=temp;
	}
	printf("number\t name\t sum\t:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t %s\t %lf\t\n",students[i].number,students[i].name,students[i].sum);
	}
	return 0;
}
