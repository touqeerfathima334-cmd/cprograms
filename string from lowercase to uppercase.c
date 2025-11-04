//to convert a string from lowercase to uppercase
#include<stdio.h>
int main()
{
	char s[10];
	int i;
	puts("enter a string:");
	gets(s);
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]>='a'&&s[i]<='z')
		s[i]=s[i]-32;
	}
	puts(s);
	return 0;
}
