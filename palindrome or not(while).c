//palindrome or not
#include<stdio.h>
int main()
{
	int n,r,rev=0,m;
	printf("enter a number:");
	scanf("%d",&n);
	m=n;
	while(n!=0)
	{
		r=n%10;
		rev=rev*10+r;
		n=n/10;
	}
	if (rev==m)
	printf("palindrome");
	else
	printf("not a palindrome");
	return 0;
}
