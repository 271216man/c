#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp1,*fp2;
	char str[100];
	int c;
	if((fp1=fopen("study2.txt","r"))==NULL)
	{
		printf("Open file error!\n");
		exit(1);
	}
	fgets(str,sizeof(str),fp1);
	printf("%s",str);
	fputs(str,fp2);
	fclose(fp1);
	fclose(fp2);
	fp1=fp2=NULL;
	return 0;
}
