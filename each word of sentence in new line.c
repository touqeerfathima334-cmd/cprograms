//to print each word of a sentence in a new line
#include<stdio.h>
int main()
{
	char s[100];
	int i;
	puts("enter a string:");
	gets(s);
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]==' ')
		{
			printf("\n");
		}
		else 
		{
			printf("%c",s[i]);
		}
	}
	return 0;
}

