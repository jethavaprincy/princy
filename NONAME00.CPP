#include<stdio.h>
#include<conio.h>
void main()
{
	FILE*fp;
	clrscr();
	fp=fopen("sem.txt","r");
	fseek(fp,o,SEEK_SET);
	printf("%d",fteel(fp));
	getch();
}