#include<string.h>
#include<stdio.h>
void main()
{
	char a[6]="hello";
	char b[10]="bca";
	int l;
	clrscr();
	l=strlen(a);
	printf("%s %s",a,b);
	printf("\n length of a=%d",l);
	getch();
}