#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	int i;
	float a[10];
	float b[20];
	printf("Please enter ten floating numbeer:\n");
	if((fp=fopen("study6.txt","wb+"))==NULL)
	{
		printf("Open file error!\n");
		exit(1);
	}
	for(i=0;i<10;i++)
	{
		scanf("%f",&a[i]);
		fwrite(&a[i],sizeof(float),1,fp);
	}
	rewind(fp);
	fread(b,sizeof(float),10,fp);
	for(i=0;i<10;i++)
	{
		printf("%f ",b[i]);
	}
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	return 0;
}
