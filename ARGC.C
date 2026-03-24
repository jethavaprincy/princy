#include<stdio.h>
#include<conio.h>
void main(int argc,char*argv[])
{
	clrscr();
	printf("\n name of my program %s\t",argv[0]);
	if(argc==2)
	{
		printf("\n value given by user is :%s\t",argv[1]);
	}
	else if(argc>2)
	{
		printf("\n many value given by user\n");
	}
	else
	{
		printf("\n single value expected\n");
	}
	getch();
}