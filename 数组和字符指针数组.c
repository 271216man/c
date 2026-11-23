#include<string.h>
#include<stdio.h>
int main()
{
	char str[3][10]={"bejing","shanghai","xian"};
	printf("%s\n",*(str+0)+0);
	printf("%c\n",*(*(str+1)+3));
	char *a[3]={"beijing","shanghai","xian"};
	printf("%s\n",a[0]);//»°µÿ÷∑£ª 
	printf("%c\n",*(a[1]+3));
	char *tmp;
	tmp=a[0];
	printf("%s\n",tmp);
	strcpy(str[0],"guangzhou");
	printf("%s\n",str[0]);
	return 0;
}
