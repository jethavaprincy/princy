#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b;
	clrscr();
	printf("enter value of a nd b:");
	scanf("%d%d",&a,&b);
	printf("\n sum of a nd b is:%d",a+b);
	printf("\n sub of a nd b is:%d",a-b);
	printf("\n multi of a nd b is:%d",a*b);
	printf("\n divide of a nd b is:%d",a/b);
	printf("\n modulo of a nd b is:%d",a%b);
	getch();
}