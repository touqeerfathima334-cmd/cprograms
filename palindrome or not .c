//to check the given number is palindrome or not
#include<stdio.h>
int main()
{
	char s[10];
	int l=0,i,start,end;
	puts("enter a string:");
	gets(s);
	for(i=0;s[i]!='\0';i++)
	l++;
	start=0;
	end=l-1;
	while(start<end)
	{
		if(s[start]!=s[end])
		{
			printf("given string is not a palindrome ");
			return 0;
		}
		start++;
		end--;
	}
	printf("given string is palindrome");
	return 0;
}
