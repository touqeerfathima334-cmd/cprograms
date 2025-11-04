//even sum and odd sum from 0 to n
#include<stdio.h>
int main()
{
	int n,i=1,e_sum=0,o_sum=0;
	printf("enter a number:");
	scanf("%d",&n);
	do
	{
		if(i%2==0)
		e_sum+=i;
		else
		o_sum+=i;
		i++;
	}while(i<=n);
	printf("even sum is %d\n",e_sum);
	printf("odd sum is %d\n",o_sum);
	return 0;
}
