#include<stdio.h>
#include<conio.h>
void main()
{
	int a[5],i;
	int *p;
	clrscr();
	printf("enter element:\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	p=a;
	printf("array element are :\n");
	for(i=0;i<5;i++)
	{
	printf("%d\n",*(p+i));
	}
	getch();
}