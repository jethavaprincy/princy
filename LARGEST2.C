#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b,c;
	clrscr();
	printf("1st number:");
	scanf("%d",&a);
	printf("2nd number:");
	scanf("%d",&b);
	c=(a>=b)?a:b;
	printf("large number is :%d\n",c);
	getch();
}
