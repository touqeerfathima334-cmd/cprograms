//binary search
#include<stdio.h>
int main()
{
	int a[10],n,i,key,pos=0,low,mid,high;
	printf("enter no.of elements:");
	scanf("%d",&n);
	printf("enter array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter an element to search:");
	scanf("%d",&key);
	low=0;
	high=n-1;
	while(low<=high)
	{
		mid=(low+high)/2;
		if(key==a[mid])
		{
			pos=mid+1;
			break;
		}
		else if(key<a[mid])
		high=mid-1;
		else
		low=mid+1;
	}
	if(pos==0)
	printf("%d is not found",key);
	else
	printf("%d is found at %d",key,pos);
	return 0;
}
