#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	char a[100],b[100];
	if((fp=fopen("study2.txt","w+"))==NULL)
	{
		printf("Open file error!\n");
		exit(1);
	}
	printf("Please enter string(<100):\n");
	scanf("%s",a);
	if(fprintf(fp,"%s",a))
	printf("Write successful!\n");
	rewind(fp);//µÈ¼ÛÓÚfseek(fp,0,SEEK_SET); 
	fgets(b,11,fp);
	printf("%s\n",b);
	if(fclose(fp))
	{
		printf("Can not close file!\n");
		exit(1);
	}
	fp=NULL;
	return 0;
}
