#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	char filename[20];
	printf("please enter filename:(like:text.txt)\n");
	scanf("%s",filename);
	if((fp=fopen(filename,"r"))==NULL)
	{
		printf("Open file error\n");
		exit(1);
	}
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	return 0;
}
