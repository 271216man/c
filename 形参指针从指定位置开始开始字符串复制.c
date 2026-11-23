#include<stdio.h>
void copy_string(char *from,char *to,int n)
{
	from=from+n-1,to=to+n-1;
    while(*to++=*from++)
    ;
}
int main()
{
	int n;
	char a[]="Busk is a boy.",b[]="Linda is a girl.";
	printf("原本的数组为:\n%s\n %s\n",a,b);
	printf("Please input n :\n");
	scanf("%d",&n);
	copy_string(a,b,n);
	printf("更改后的数组为:\n%s\n %s\n",a,b);
	return 0;
}
