//length of a string in reverse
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
	printf("length of a string is %d\n",l);
	for(i=l-1;i>=0;i--)
	{
		printf("%c",s[i]);
	}
	return 0;
}
