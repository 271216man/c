#include<stdio.h>
int main()
{
	int x,y,z;
	for(x=0;x<=33;x++)
	{
		for(y=0;y<=50;y++)
		{
		z=100-x-y;
		if((x+y+z==100)&&(3*x+2*y+z*0.5==100))
		printf("大马%d匹,中马%d匹,小马%d匹\n",x,y,z);
	    }
	}
	return 0;
}
