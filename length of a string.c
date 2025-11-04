//length of a string
#include<stdio.h>
int main()
{
	char s[10];
	int l=0,i;
	puts("enter a string:");
	gets(s);
	for(i=0;s[i]!='\0';i++)
	{
		l++;
	}
	printf("length of a string is %d",l);
	return 0;
}
