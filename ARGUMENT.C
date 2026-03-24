#include<stdio.h>
#include<conio.h>
void main(int argc,char*argv[])
{
	int i;
	clrscr();
	printf("\n number of argument:%d",argc);
	for(i=0;i<argc;i++)
	{
		printf("\n argument :%s",argv[i]);
	}
	getch();
}