#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp1,*fp2;
	int c,n=0;
	if((fp1=fopen("file1.dat","r"))==NULL)
	{
		printf("Open file error!\n");
		exit(1);
	}
	if((fp2=fopen("file2.dat","w"))==NULL)
	{
		printf("Open file error!\n");
		exit(1);
	}
	while((c=fgetc(fp1))!=EOF) 
	{
		c+=1;n++;
		fputc(c,fp2);
	}
	printf("%d",n);
	if(fclose(fp1))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	if(fclose(fp2))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	return 0;
}
