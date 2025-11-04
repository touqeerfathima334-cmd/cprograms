//to print multiplication tables from 1 to n
#include<stdio.h>
int main()
{
	int n,i,j;
	printf("enter a number:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
	for(j=1;j<=5;j++)		
		{
			printf("%d * %d = %d\n",i,j,i*j);
		}
	}
	return 0;
}

