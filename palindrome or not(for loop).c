//palindrome or not
#include<stdio.h>
int main()
{
	int n,r,rev=0,m;
	printf("enter a number:");
	scanf("%d",&n);
	m=n;
	for(n;n!=0;n=n/10)
	{
		r=n%10;
		rev=rev*10+r;
	}
	if(rev==m)
	printf("Palindrome");
	else
	printf("Not a palindrome");
	return 0;
}
