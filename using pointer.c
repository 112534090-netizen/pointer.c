#include<stdio.h>
int main()
{
	int a=25;
	int *p;
	int **q;
	p=&a;
	p=&p;
	printf("a=%d",a);
	printf("*p=%d",*p);
	printf("**q=%d",**q);
	 return 0;
}
