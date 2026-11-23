#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	char buffer[50];
	FILE *fp;
	if((fp=fopen("study1.txt","w"))==NULL)
	{
		printf("Open file error!\n");
		exit(1);
	}
	char str1[]="Zhang san",str2[]="Li si";
	fputs(str1,fp);
	fputs("\n",fp);
	fputs(str2,fp);
	fputs("\n",fp);//也可以写成fprintf(fp,"%s\n%s\n",str1,str2);
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	printf("写入完成！\n");
	if((fp=fopen("study1.txt","r"))==NULL)
	{
		printf("Open file error!\n");
		exit(1);
	}
	while(fgets(buffer,sizeof(buffer),fp)!=NULL)
	{
		buffer[strcspn(buffer,"\n")]='\0';
		printf("读到的名字是%s\n",buffer);
	}
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	fp=NULL;
	return 0;
}
