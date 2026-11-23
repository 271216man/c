#include<stdio.h>
int main()
{
int a[]={31,0,31,30,31,30,31,31,30,31,30,31};
int i,sum=0,year,month,day;
printf("请输入年，月，日:\n");
scanf("%d%d%d",&year,&month,&day);
if((year%4==0)&&(year%100!=0)||(year%400==0))
a[1]=29;
else
a[1]=28;
for(i=0;i<month-1;i++)
{
	sum=sum+a[i];
}
sum=sum+day;
printf("该日是今年的第%d天",sum);
return 0;
}
