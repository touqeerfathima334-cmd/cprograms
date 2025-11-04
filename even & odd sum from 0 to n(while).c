//even sum & odd sum from 0 to n
#include<stdio.h>
int main()
{
	int n,i=1,e_sum=0,o_sum=0;
	printf("enter a number:");
	scanf("%d",&n);
	while(i<=n)
	{
		if(i%2==0)
		e_sum+=i;
		else
		o_sum+=i;
		i++;
	}
	printf("Even sum is %d\n",e_sum);
	printf("Odd sum is %d",o_sum);
	return 0;
}
