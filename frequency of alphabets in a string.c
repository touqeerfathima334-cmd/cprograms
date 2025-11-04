//to find frequency of alpphabets in a string
#include<stdio.h>
int main()
{
	char s[100];
	int count=0,i;
	puts("enter a string:");
	gets(s);
	for(i=0;s[i]!='\0';i++)
	{
		if((s[i]>'a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z'))
		{
			count++;
		}
	}
	printf("number of alphabets in string is %d",count);
	return 0;
}

