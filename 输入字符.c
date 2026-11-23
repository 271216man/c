#include<stdio.h>
int main()
{
	char cChar1;
	printf("请输入一个字符:");
	cChar1=getchar();
	printf("您输入的字符是:");
	putchar(cChar1);
	putchar('\n');
	getchar();
	putchar(getchar());
	printf("%c",getchar());
	putchar('\n');
	return 0;
}
