#include<stdio.h>
#include<math.h>
int main()
{
	int i=2,j;
	for(i=2;;i++)
	{
		for(j=2;j<=(int)sqrt(i);j++)
		{
			if(i%j==0)
			break;
		}
		if((j>(int)sqrt(i))&&((i+1000)%37==0))
		{
		printf("%d",i); 
		break;
		}
	}
	return 0;
}
