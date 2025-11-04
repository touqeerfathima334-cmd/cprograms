//to check the number is prime or not
#include<stdio.h>
int main()
{
	int n,i,flag=0;
	printf("enter a number:");
	scanf("%d",&n);
	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{	
		flag=1;
		break;
		}
	}
	if (flag==0)
	printf("prime number");
	else
	printf("not a prime number");
return 0;
}

