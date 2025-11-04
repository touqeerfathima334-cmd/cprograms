//concatinate two strings another example
#include<stdio.h>
int main()
{
	char s1[10],s2[10];
	int i,j,l1=0,l2=0;
	puts("enter a string 1:");
	gets(s1);
	puts("enter a string 2:");
	gets(s2);
	for(i=0;s1[i]!='\0';i++)
	l1++;
	for(i=0;s2[i]!='\0';i++)
	l2++;
	puts("before merging:");
	puts(s1);
	puts("after merging:");
	for(i=l1,j=0;s2[j]!='\0';i++,j++)
	{
		s1[i]=s2[j];	
	}
	puts(s1);
	return 0;
}
