#include<stdio.h>
#include<stdlib.h>
struct student
{
	char num[20];
	char name[20];
	int age;
}stu[2];
int main()
{
	FILE *fp; 
	if((fp=fopen("student.2vector","wb"))==NULL)
	{
		printf("open  the file error!\n");
		exit(1);
	}
	struct student s1={"001","zhang",18};
	struct student s2={"002","li",19};
	stu[0]=s1,stu[1]=s2;
	fwrite(stu,sizeof(struct student),2,fp);
	fclose(fp);
	struct student s[2];
	if((fp=fopen("student.2vector","rb"))==NULL)
	{
		printf("open the file error!\n");
		exit(1);
	}
	fread(s,sizeof(struct student),2,fp);
	printf("%s %s %d \n %s %s %d",s[0].num,s[0].name,s[0].age,s[1].num,s[1].name,s[1].age);
	if(fclose(fp))
	{
		printf("Can not close the file!\n");
		exit(1);
	}
	fp=NULL;
	return 0;
}
