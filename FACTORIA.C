#include<conio.h>
#include<stdio.h>
void main()
{
	int a,b;
	long fact=1;
	clrscr();
	printf("enter num:");
	scanf("%d",&a);
	for (b=1;b<=a;b++)
	{
		fact =fact*b;
	}
	printf("\n factorial total=%d",fact);
	getch();
}