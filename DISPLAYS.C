#include<stdio.h>
struct stud
{
	int roll;
	float h;
};
void  main()
{
		struct stud var;
		clrscr();
		var.roll=10;
		var.h=54.75;
		printf("%d",var.roll);
		printf("\n%f",var.h);
		getch();
}