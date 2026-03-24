#include<stdio.h>
#include<conio.h>
void main()
{
	int a[4],w;
	clrscr();
	printf("enter array element:\n");
	for(w=0;w<4;w++)
	{
		scanf("%d\n",&a[w]);

	}
	for(w=0;w<4;w++)
	{
		printf("a[%d]=%d\t",w,a[w]);
	}
	getch();
}