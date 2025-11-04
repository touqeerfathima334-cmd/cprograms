#include<stdio.h>
int main()
{
	int n,i=1;
	printf("enter a number:");
	scanf("%d",&n);
	table: 
		printf("%d * %d=%d\n",n,i,n*i);
		i++;
		if(i<=5)
		goto table;
	return 0;
}
