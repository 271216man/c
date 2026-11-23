#include<stdio.h>
#include<stdlib.h>
int main()
{
	int i,a;
	FILE *fp1,*fp2;
	if((fp1=fopen("study.4.txt","w"))==NULL)
		{
			printf("Open file error!\n");
			exit(1);
		}
		if((fp2=fopen("study5.txt","wb"))==NULL)
		{
			printf("Open file error!\n");
			exit(1);
		}
	printf("Please enter ten integer:\n");
	for(i=0;i<10;i++)
	{
		scanf("%d",&a);
		fprintf(fp1,"%d ",a);
		fwrite(&a,sizeof(int),1,fp2);
	}
	if((fclose(fp1)!=0)||(fclose(fp2)!=0))
	{
		printf("Close the file error!\n");
		exit(1);
	}
	return 0;
}
