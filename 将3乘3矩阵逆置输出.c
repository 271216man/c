#include<stdio.h>
void z(float *p);
int main()
{
	float a[3][3];
	int i,j;
	printf("ÇëÊäÈë3*3µÄ¾ØÕó:\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%f",&a[i][j]);
		}
	}
	z(a[0]);
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
	printf("%10f",a[i][j]);
        }
        printf("\n");
    }
return 0;	
}
void z(float *p)
{
	float t,*p1,*p2;
	
	p1=p,p2=p+8;
			while(p1<p2)
			{
				t=*p1;*p1=*p2;*p2=t;
				p1++,p2--;
			}
}
