//sum of digits
#include<stdio.h>
int main()
{
	int n,r,sum=0;
	printf("enter a number:");
	scanf("%d",&n);
	for(n;n!=0;n=n/10)
	{
		r=n%10;
		sum=sum+r;
		//n=n/10;
	}
	printf("sum is %d",sum);
	return 0;
}
