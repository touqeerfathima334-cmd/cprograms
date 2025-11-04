// To print if n=5
#include<stdio.h>
int main()
{
	int n,i,j;
	printf ("enter a number:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=n;j<=5;j++)
		{
			printf("%d ",j);
		}
		printf("\n");
	}
	return 0;
}
