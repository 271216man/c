#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	long num;
	char stname[20];
	int score;
	int i,avg_score=0;
	if((fp=fopen("C:\\Users\\man\\Documents\\c_tongji\\date.txt","r"))==NULL)
	{
		printf("File open error!\n");
		exit(0);
	}
	for(i=0;i<5;i++)
	{
		fscanf(fp,"%ld%s%d",&num,stname,&score);
		avg_score+=score;
		printf("%ld\t %s\t %d\t \n",num,stname,score);
	}
	printf("Average score: %d\n",avg_score/5);
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(0);
	}
	return 0;
}
