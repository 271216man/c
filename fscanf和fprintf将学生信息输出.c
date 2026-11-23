#include<stdio.h>
#include<stdlib.h>
struct student
{
	int num;
	char name[20];
	double score;
}stu[2];
int main()
{
	FILE *fp;
	if((fp=fopen("study3.txt","w+"))==NULL)
	{
		printf("Open file error!\n");
		exit(1);
	}
    int i;
    int number;
    char studentname[20];
    double grade;
    for(i=0;i<2;i++)
    {
    	printf("Please enter information of the %d-th student(num,name,score):\n",i+1);
    	scanf("%d%s%lf",&stu[i].num,stu[i].name,&stu[i].score);
    	fprintf(fp,"%d%s%lf",stu[i].num,stu[i].name,stu[i].score);
	}
	rewind(fp);//Ò²¿ÉÒÔfseek(fp,0L,SEEK_SET);
	for(i=0;i<2;i++)
	{
		fscanf(fp,"%d%s%lf",&number,&studentname,&grade);
		printf("%d%s%lf\n",number,studentname,grade);
	}
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	fp=NULL;
	return 0;
}
