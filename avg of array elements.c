//average of array elements
#include<stdio.h>
int main()
{
	int a[10],i,n,sum=0;
	float avg;
	printf("enter no.of elements:");
	scanf("%d",&n);
	printf("enter array values:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		sum=sum+a[i];
	}
	avg=(float)sum/n;
	printf("average is %.2f",avg);
	return 0;
}
