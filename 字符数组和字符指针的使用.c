#include<stdio.h>
int main()
{
	char a[]={"Hello! "};char b[]="Hello! ";char c[]={'H','e','l','l','o','!','\0'};
	char d='A',*p1,*p2="Hello! ",*p3;
	p1=&d;p3="Hello! ";
	char *e,f[20];
	e=f;
	printf("ÇëÊäÈë×Ö·û´®(<=19)");
	scanf("%s",e);
	printf("%s\n%s\n%s\n%c\n%s\n%s\n%s\n",a,b,c,*p1,p2,p3,f);
	return 0;
}
