#include<string.h>
#include<stdio.h>
int main()
{
	char s1[100],s3[100],s4[100],s2[20],*p1,*p2;
	printf("input s1(<=80):\n");
	gets(s1);
	printf("input s2(<=19):\n");
	s3[0]='\0',s4[0]='\0';//防止strcat在后面找不到\0，可能会写穿内存，导致数组越界 
	gets(s2);
	strcat(strcat(s4,s1),s2);//嵌套使用； 
	p1=s1,p2=s2;
	while(*p1)
	p1++;
	while(*p2)
	*p1++=*p2++;
	*p1='\0';
	puts(s1);
	strcat(s3,s1);
	puts(s3);
	puts(s4);
	return 0;
}
