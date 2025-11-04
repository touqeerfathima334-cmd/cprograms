//to find n power a 
#include<stdio.h>
int main()
{
	int n,i=1,p=1,a;
	printf("enter a number:");
	scanf("%d",&n);
	printf("enter exponent:");
	scanf("%d",&a);
	while(i<=a)
	{
		p=p*n;
		i++;
	}
	printf("power is %d",p);
	return 0;
}
