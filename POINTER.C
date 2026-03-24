#include<stdio.h>
#include<conio.h>
void  main()
{
	int a=40;
	int *p;
	clrscr();
	p=&a;
	printf("value of a=%d\n",a);
	printf("address of a is =%p\n",&a);
	printf("value stored in pointer=%p\n",p);
	printf("value printed by p=%d\n",*p);
	getch();
}