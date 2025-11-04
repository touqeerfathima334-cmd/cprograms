//to check alphabet or not if it is alphabet check it is vowel or consonant
#include<stdio.h>
int main()
{
	char ch;
	printf("enter a character:");
	scanf("%c",&ch);
	if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z'))
	{
	 	if(ch=='a'||ch=='A')
		{
			printf("%c is a vowel\n",ch);
		}
		else if(ch=='e'||ch=='E')
		{
			printf("%c is a vowel\n",ch);
		}
		else if(ch=='i'||ch=='I')
		{
			printf("%c is a vowel\n",ch);
		}
		else if(ch=='o'||ch=='O')
		{
			printf("%c is a vowel\n",ch);
		}
		else if(ch=='u'||ch=='U')
		{
			printf("%c is a vowel\n",ch);
		}
		else
		{
			printf("%c is a consonant\n",ch);
		}
	}
	else
	{
			printf("%c is not an alphabet\n",ch);
		}
	return 0;
}
