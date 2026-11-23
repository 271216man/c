#include<stdio.h>
struct man
{
	int a,b,c;
}select={0,0,0};
int main()
{
	char d;
	printf("you can support a,b,c:\n");
	printf("press k break\n");
	for(;;)
	{
	printf("Please input you want to support man's name :\n");
	scanf(" %c",&d);//这里的空格，在scanf中代表跳过所有空白字符，如空格，回车，tab等； 
	switch(d)
	{
		case 'a':select.a++;break;
		case 'b':select.b++;break;
		case 'c':select.c++;break;
		default :printf("None\n");
	}
	if(d=='k')
	break;
    }
    printf(" a:%d\n b:%d\n c:%d\n",select.a,select.b,select.c);
    return 0;
}
