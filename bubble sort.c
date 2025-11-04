//bubble sort ascending order
#include<stdio.h>
int main()
{
	int a[10],n,i,j,t;
	printf("enter no.of elements:");
	scanf("%d",&n);
	printf("enter array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Before sorting:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
	printf("\n");
	//bubble sort
	for(i=0;i<n;i++)//number of passes
	{
		for(j=1;j<n;j++)
		{
			if(a[j-1]>a[j])//swapping(descending order < symbol)
			{
				t=a[j-1];
				a[j-1]=a[j];
				a[j]=t;
			}
		}
	}
	printf("After sorting:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
	return 0;
}
