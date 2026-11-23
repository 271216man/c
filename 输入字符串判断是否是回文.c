#include<stdio.h>
int main()
{
	int i=0,k=0;
	char line[80];
	printf("Enter string:\n");
	while(line[k]=getchar()!='\n')
	{
		k++;
	}
	line[k]='\0';
	if(k>0)
	k=k-1;
	while(i<k)
	{
		if(line[i]!=line[k])
		break;
		k--;
		i++;
	}
	if(i>=k)
	printf("It is a plalindrome\n");
	else
	printf("It is not a plalindrome\n");
	return 0;
 } 
