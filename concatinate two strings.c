//to concatinate two strings
#include<stdio.h>
int main()
{
	char s1[10],s2[10];
	int i,j,l=0;
	puts("enter a string 1 :");
	gets(s1);
	puts("enter a string 2 :");
	gets(s2);
	for(i=0;s1[i]!='\0';i++)
	l++;
	for(i=l,j=0;s2[j]!='\0';i++,j++)
	{
		s1[i]=s2[j];
	}
	puts(s1);
	return 0;
}
