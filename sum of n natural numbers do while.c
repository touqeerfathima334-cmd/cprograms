#include<stdio.h>
int main()
{
	int i=1,n,sum=0;
	printf("enter a number:");
	scanf("%d",&n);
	do
	{
		sum+=i;
		i++;
	}while(i<=n);
	printf("sum is %d",sum);
}
