#include<stdio.h>
int main(void)
{
int x,y,z,v;
int volume(int a,int h,int c);
printf("请输入长方体的三边长:");
scanf("%d%d%d",&x,&y,&z);
v=volume(x,y,z);
printf("V=%d\n",v);
return 0;
}
int volume(int a,int h,int c)
{
int p;
p=a*h*c;
return p;
}
