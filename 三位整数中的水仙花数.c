#include<stdio.h>
#include<math.h>
int main()
{
	int i,a,b;
	for(i=100;i<=999;i++)
	{
		int sum=0;//因为sum的值会变，所以要在循环里定义 
		b=i;//不用b来代替，i的值会被破坏 
		do
		{
		a=b%10;
		sum=sum+pow(a,3);
		b=b/10;
	    }
	    while(b!=0);
	    if(sum==i)
	    {
	    	printf("%d\n",sum);
		}
	}
	return 0;
}
