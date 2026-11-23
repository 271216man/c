#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	long num,maxnum,minnum;
	char stname[20],maxname[20],minname[20];
	int score;
	int max,min;
	int i;
	if((fp=fopen("C:\\Users\\man\\Documents\\c_tongji\\date.txt","r"))==NULL)
	{
		printf("File open error!\n");
		exit(0);
	}
	if(fscanf(fp,"%ld %s %d",&num,stname,&score)!=3)
	{
		printf("文件为空！\n");
		fclose(fp);
		return 0;
	}
	maxnum=num;strcpy(maxname,stname);max=score;
	minnum=num;strcpy(minname,stname);min=score;
	for(i=0;i<5;i++)
	{
		fscanf(fp,"%ld%s%d",&num,stname,&score);
		if(score>max)
		{
			max=score;
			strcpy(maxname,stname);
			maxnum=num;
		}
		if(score<min)
		{
			min=score;
			strcpy(minname,stname);
			minnum=num;
		}
	}
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(0);
	}
	printf("最高分学生:%ld\t %s\t %d\n",maxnum,maxname,max);
	printf("最低分学生:%ld\t %s\t %d\n",minnum,minname,min);
	return 0;
}
