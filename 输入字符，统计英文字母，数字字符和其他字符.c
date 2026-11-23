#include<stdio.h>
int  main()
{
	int i,a,letter=0,operator=0,number=0;
	printf("ÇëÊäÈëÊ®¸ö×Ö·û:\n");
	for(i=1;i<=10;i++)
	{
	    a=getchar();
		if(('a'<=a&&a<='z')||('A'<=a&&a<='Z'))
		{
			letter++;
		}
		else if('0'<=a&&a<='9')
		{
			number++;
		}
		else
		{
			operator++;
		}
    }
		printf("letter=%d,number=%d,operator=%d",letter,number,operator);
	    return 0;
}
