#include<stdio.h>
#include<conio.h>
void main()
{
	FILE*fptr;
	int roll;
	char name[10];
	clrscr();
	fptr=fopen("BCA.txt","r");
	fscanf(fptr,"%d %s",&roll,name);
	printf("roll=%d\n",roll);
	printf("name=%s\n",name);
	fclose(fptr);
	getch();
}
