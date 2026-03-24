#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b,c;
	clrscr();
	printf("1s number is :");
	scanf("%d",&a);
	printf("2nd number is :");
	scanf("%d",&b);
	c=a;
	a=b;
	b=c;
	printf("\n after 1st swaping num is:%d",a);
	printf("\n after 2nd swaping num is:%d",b);
	getch();
}