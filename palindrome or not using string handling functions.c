//to check the given number is palindrome or not using string handling functions
#include<stdio.h> 
#include<string.h>
int main()
{
	char s[10],t[10];
	puts("enter a string:");
	gets(s);
	strcpy(t,s);
	strrev(s);
	if(!strcmpi(s,t))
	{
		printf("Palindrome");
	}
	else
	{
		printf("not a palindrome");
	}
	return 0;
}
