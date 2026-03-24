#include<stdio.h>
struct stud
{
	int roll;
	float h;
};
void main()
{
	struct stud aayushi={1,5.20};
	struct stud princy={2,5.50};
	clrscr();
	printf("%d",aayushi.roll);
	printf("\n%d",princy.roll);
	getch();
}