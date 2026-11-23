#include<stdio.h>
#include<string.h>
void string(char *p,char *p1)
{
	int i,j,k=strlen(p1);
	if(k==0)
	return;
	while(*p!='\0')
	{
		int match=1;
		for(i=0;i<k;i++)
		{
			if(*(p1+i)!=*(p+i)||*(p+i)=='\0')
			{
			match=0;
			break;
		    }
		}
		if(match)
		{
			for(j=0;*(p+k+j)!='\0';j++)
			{
				*(p+j)=*(p+k+j);
			}
			*(p+j)='\0';
		}
		else
		p++;
	}
}
int main()
{
	char str[1000],sub[100];
	int i=0,j=0;
	printf("ÇëÊäÈë×Ö·û´®:\n");
	while((str[i]=getchar())!='\n'&&i<=998)
	i++;
	str[i]='\0';
	printf("ÇëÊäÈëÒªÇ°ÒÆµÄ×Ö·û´®:\n");
	while((sub[j]=getchar())!='\n'&&j<=98)
	j++;
	sub[j]='\0';
	string(str,sub);
	printf("%s",str);
	return 0;
}
