#include<stdio.h>
#include<string.h>
int main()
{
	char a[200][1000],b[1000];
	int c,i=0,j,k=0,m,l;
	printf("请输入字符串:\n");
	for(i=0;;i++)
	{
		j=0;l=0;
		while((c=getchar())!='\n'&&c!=EOF&&j<999)
		{
			a[i][j++]=c;
		}
		a[i][j]='\0';
		if(c==EOF&&j==0)
		break;
		if(strcmp(a[i],"stop")==0)
		break;
		b[0]='\0';
		m=0;
		for(k=0;k<j;k++)
		{
			if((a[i][k]>='a'&&a[i][k]<='z')||(a[i][k]>='A'&&a[i][k]<='Z'))
			l++;
			if(a[i][k]==' ')
			a[i][k]='\0';
		}
		char *p=a[i];
			while(*p!='\0')
			{
			   int len=strlen(p);
				if(len>m)
				{
				m=len;
				strcpy(b,p);
			    }
			    p+=len+1;//跳过结束符,+为四级，+=为14级；
			} 
			printf("%d %s\n",l,b);
	}
	return 0;
}
