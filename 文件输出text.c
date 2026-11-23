#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	int c;
	if((fp=fopen("text.txt","r"))==NULL)
	{
		printf("open file error!\n");
		exit(1);
	}
	while((c=fgetc(fp))!=EOF)
	{
		putchar(c);
	}
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	fp=NULL;
	return 0;
}
