#include<stdio.h>
int add(int a,int b)
{
	return a+b;
}
void main()
{
	int x,y,z;
	clrscr();
	printf("enter two no:");
	scanf("%d%d",&x,&y);
	z=add(x,y);
	printf("z=%d",z);
	getch();
}