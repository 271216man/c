#include<stdio.h>
#include<string.h>
struct birthday
{
	int year,month,day;
};
struct comn
{
	char name[20];
	long tel;
	char addr[80];
	char email[50];
	struct birthdy bd;
};
int input (struct comn AddBook[]);
void output(struct comn AddBook[],int len);
void sort(struct comn AddBook[],int len);
int main()
{
	int length=0;
	struct comn AddBook[50];
	length=int input(AddBook);
	sort(AddBook,length);
	output(AddBook,length);
	return 0;
}
int input(struct comn AddBook[])
{
	int i;
	for(i=0;i<50;i++)
	{
		printf("Please input name :(#->end)");
		scanf("%s",AddBook[i].name);
		if(AddBook[i].name[0]=='#') break;
		printf("Please input  telephone:");
		scanf("%ld",&AddBook[i].tel);
		printf("Please input address :");
		scanf("%s",AddBook[i].addr);
		printf("Please input eamil :");
		scanf("%s",AddBook[i].eamil);
		printf("Please input birthday:");
		scanf("%d%d%d",&AddBook[i].bd.year,&AddBook[i].bd.month,&AddBook[i].bd.day);
	}
	return i;
}
void output(struct comn AddBook[],int len)
{
	int i;
	for(i=0;i<len;i++)
	{
		printf("\n Name:%s\n",AddBook[i].name);
		printf("\nTel:%ld",AddBook[i].tel);
		printf("\nAddr:%s",AddBook[i].addr);
		printf("\nEmail:%s",AddBook[i].email);
		printf("\nBirthday:%d-%d-%d\n",AddBook[i].bd.year,AddBook[i].bd.month,AddBook[i].bd.day);
	}
	return;
}
void sort(struct comn AddBook[],int len)
{
	int i,j,p;
	struct comn temp;
	for(i=0;i<len;i++)
	{
		p=i;
		temp=AddBook[i];
		for(j=i+1;j<len;j++)
		{
			if(strcmp(AddBook[j].name,temp.name)<0)
			{
				temp=AddBook[j];p=j;
			}
			if(p!=j)
			{
				temp=AddBook[i];
				AddBook[i]=AddBook[p];
				AddBook[p]=temp;
			}
		}
		return;
	}
}
