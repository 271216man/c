#include<stdio.h>
struct student
{
	int num;
	char name[20],sex;
	int age;
}stu[3]={{101,"zhang",'M',18},{102,"jiang",'M',19},{103,"wang",'F',20}};//male,female;
int main()
{
	struct student *p;
	printf("num\t name\t sex\t age:\n");
	for(p=stu;p<stu+3;p++)
	{
		printf("%d\t %s\t %c\t %d\n",p->num,p->name,p->sex,p->age);
	}
	return 0;
}
