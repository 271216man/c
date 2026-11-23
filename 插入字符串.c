#include<stdio.h>
#include<string.h>
int main()
{
	char a[200],b[100],d[100];
	int c,i=0,j=0,k,l=0,f;
	printf("Please enter two strings,a and b:\n");
	while((c=getchar())!='\n'&&c!=EOF&&i<99)
	{
		a[i++]=c;
	}
	a[i]='\0';
	while((c=getchar())!='\n'&&c!=EOF&&j<99)
	{
		b[j++]=c;
	}
	b[j]='\0';
	printf("Please enter the position in 'a' where you want to insert:\n");//²åÈë£» 
	scanf("%d",&f);
	if(f<0)
	f=0;
	if(f>i)
	f=i;
	for(k=f;k<=i;k++)
	{
		d[l++]=a[k];
	}
	a[f]='\0';
	strcat(a,b);
	strcat(a,d);
	puts(a);
	return 0;
}
