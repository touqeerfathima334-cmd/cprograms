//to count no.of vowels and consonants in a string
#include<stdio.h>
int main()
{
	char s[100];
	int vowel=0,consonant=0,i;
	puts("enter a string:");
	gets(s);
	for(i=0;s[i]!='\0';i++)
	{
		if((s[i]>='a')&&(s[i]>='A'&&s[i]<='z'))
		{
			switch (s[i])
			{
				case 'a':
				case 'A':
				case 'e':
				case 'E':
				case 'i':
				case 'I':
				case 'o':
				case 'O':
				case 'u':
				case 'U':vowel++;
						break;
				default:consonant++;	
			}
		}
	}
	printf("vowel=%d\n",vowel);
	printf("consonant=%d\n",consonant);
	return 0;
}
