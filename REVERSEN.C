#include<stdio.h>
#include<conio.h>
void main()
{
	int a;
	clrscr();
	printf("enter no:");
	scanf("%d\n",&a);
	while(a>=1)
	{
		printf("\n%d",a);
		a--;
	}
	getch();
}