#include<stdio.h>
struct bca
{
	int a[3],b;
	float f;
};
void main()
{
	struct bca s_a[2];
	int p,n;
	clrscr();
	s_a[0].a[0]=10;
	s_a[0].a[1]=12;
	s_a[0].a[2]=14;
	s_a[0].b=100;
	s_a[0].f=321.2;

	s_a[1].a[0]=24;
	s_a[1].a[1]=32;
	s_a[1].a[2]=46;
	s_a[1].b=3;
	s_a[1].f=46.76;

	for(p=0;p<2;p++)
	{
		for(n=0;n<3;n++)
		{
			printf("a[%d]=%d\n",n,s_a[p].a[n]);
		}
		printf("b=%d\n",s_a[p].b);
		printf("f=%f\n",s_a[p].f);
	}
	getch();
}