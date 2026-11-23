#include<stdio.h>
struct date
{
	int a,b,c;
};
int main()
{
	void func(struct date *parm);//意思是参数； 
    struct date arg;
    arg.a=27,arg.b=3,arg.c=30;
    printf("arg.a=%d,arg.b=%d,arg.c=%d\n",arg.a,arg.b,arg.c);
    printf("Call func()...\n");
    func(&arg);
    printf("arg.a=%d,arg.b=%d,arg.c=%d\n",arg.a,arg.b,arg.c);
    return 0;
}
void func(struct date *pram)
{
	printf("pram->a=%d,pram->b=%d,pram->c=%d\n",pram->a,pram->b,pram->c);
	printf("Process...\n");
	pram->a=18;pram->b=5;pram->c=pram->a*pram->b;
	printf("pram->a=%d,pram->b=%d,pram->c=%d\n",pram->a,pram->b,pram->c);
	printf("Return...\n");
}
