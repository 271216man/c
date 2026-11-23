#include<stdio.h>
#define M 80
int main()
{
	int i,j;
	char a[M];
	int found=0;
	printf("输入字符串:\n");
	gets(a);//如果scanf在前会留下回车符，gets会接受在缓冲区的的回车符，要用getchar吃掉：scanf；getchar；gets； 
	char c;
	printf("请输入要查找的一个字符c:\n");
	scanf("%c",&c);
	for(i=0;a[i]!='\0';i++)//不能写i<M，因为输入的字符串可能小于M，超过后会有随机垃圾值，可能正好匹配； 
	{
		if(a[i]==c)
		{
		found=1;
		j=i;
	    }
	}
		if(found==0)//不能用while，会一直循环； 
		printf("Not Found\n");
		else
		printf("最大下标为%d\n",j);//因为循环会把i+1,也可以写成i-1； 
	return 0;
}
