#include<stdio.h>
#include<stdlib.h>
int main()
{
	int i;
	FILE *in=fopen("student.2vector","rb");
	FILE *out=fopen("student.2vector.out","wb");
	if((in==NULL)||(out==NULL))
	{
		printf("open file error!\n");
		exit(1);
	}
	while((i=fgetc(in))!=EOF)
	{
		fputc(i,out);
	}
	fclose(in);fclose(out);
	return 0;
}
