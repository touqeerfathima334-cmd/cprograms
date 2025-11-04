//to find frequency of uppercase and lowercase alphabtes and digits in a string
#include<stdio.h>
int main()
{
	char s[100];
	int upper=0,lower=0,digits=0,i;
	puts("enter a string:");
	gets(s);
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]>='a'&&s[i]<='z')
		{
			lower++;
		}
		else if(s[i]>='A'&&s[i]<='Z')
		{
			upper++;
		}
		else if(s[i]>='0'&&s[i]<='9')
		{
			digits++;
		}
	}
	printf("Upper=%d\n",upper);
	printf("Lower=%d\n",lower);
	printf("Digits=%d\n",digits);
	return 0;
}
