#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b;
	clrscr();
	printf("enter num:");
	scanf("\n %d",&a);
	for(b=1;b<a;b++)
	{
		printf("\n %d",b);
	}
	getch();
}