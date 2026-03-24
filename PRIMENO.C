#include<stdio.h>
int prime (int a);
void main()
{
	int n,o;
	clrscr();
	printf("enter a no:");
	scanf("%d",&n);
	o=prime(n);
	if(o==1)
	{
		printf("num is prime");
	}
	else
	{
		printf("num is not prime");
	}
	getch();
}
int prime(int a)
{
	int i;
	if(a<=1)
	return 0;
	for(i=2;i<=9/2;i++)
	{
		if(a%i==0)
		return a;
	}
	return 1;
}