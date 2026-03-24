#include<stdio.h>
#include<conio.h>
void  main()
{
	int a,b,c;
	int *p1,*p2;
	clrscr();
	printf("enter 1st no:");
	scanf("%d",&a);
	printf("enter 2nd no:");
	scanf("%d",&b);
	p1=&a;
	p2=&b;
	c=*p1+*p2;
	printf("c=%d",c);
	getch();
}