#include<stdio.h>
#include<conio.h>
void main()
{
	char a[6]="hello";
	char b[6];
	clrscr();
	strcpy(b,a);
	printf("%s",a);
	printf("\n value of b is=%s",b);
	getch();
}