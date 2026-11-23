#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	int c;
	if((fp=fopen("text.txt","w"))==NULL)
	{
		printf("open file error!\n");
		exit(1);
	}
	printf("Please enter char,if enter 'Q',exit\n");
	while((c=getchar())!='Q'&&c!=EOF)
	{
		fputc(c,fp);//也可以这样写，不过比价耗费cpu算力，fprintf(fp,"%c",c);
	}
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	fp=NULL;
	return 0;
}
