//prime or not
#include<stdio.h>
int main()
{
	int n,i,flag=0;
	printf("enter a number:");
	scanf("%d",&n);
	while(i<n)
	{
		if(n%i==0)
		{
			flag=2;
			break;
		}
	}
	if (flag==0)
	printf("PRIME");
	else
	printf("NOT A PRIME");
	return 0;
}
