#include<stdio.h>
#include<conio.h>
void main()
{
	int a[10],b,c,d;
	clrscr();
	printf("enter num of element:");
	scanf("%d",&b);
	printf("enter array element:\n");
	for(c=0;c<b;c++)
	{
		scanf("%d",&a[c]);
	}
	d=a[0];
	for(c=1;c<=b;c++)
	{
		if(a[c]>d)
		{
			d=a[c];
		}
	}
	printf("largest element :%d",d);
	getch();
}