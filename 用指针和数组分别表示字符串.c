#include<stdio.h>
int main()
{
	char a[]="a b c d e f g",*p="a b c d e f g",*str,*p1;
	printf("%s\n",a);
	printf("%s\n",a+8);
	printf("%s\n",p);
	printf("%s\n",p+8);
	str=p;
	p1="a b c d e f g";
	printf("%s\n",p1);
	printf("%s\n",str);
	return 0;
}
