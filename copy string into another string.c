//to copy string into another string
#include<stdio.h>
int main()
{
	char s1[10],s2[10];
	int i;
	puts("enter a string:");
	gets(s1);
	for(i=0;s1[i]!='\0';i++)
	s2[i]=s1[i];
	puts("s1 is");
	puts("s2 is");
	puts(s2);
	return 0;
}
