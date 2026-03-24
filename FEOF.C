#include<stdio.h>
void main()
{
	FILE*fp;
	int c;
	fp=fopen("bca1.txt","r");
	while(1)
	{
		c=fgetc(fp);
		if(feof(fp))
		{
			break;
		}
		printf("%c",c);
	}
	fclose(fp);
	getch();
}