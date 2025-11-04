//reverse number
#include<stdio.h>
int main()
{
	int n,r,rev=0;
	printf("enter a number:");
	scanf("%d",&n);
	do
	{
		r=n%10;
		rev=rev*10+r;
		n/=10;
	}while(n!=0);
	printf("Reverse is %d",rev);
	return 0;
}
