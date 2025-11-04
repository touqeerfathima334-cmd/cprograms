//to insert an element into an array
#include<stdio.h>
int main()
{
	int a[10],n,i,p,t,e,temp;
	printf("enter number of elements:");
	scanf("%d",&n);
	printf("enter array values:");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("Before insertion array values are:");
	for(i=0;i<n;i++)
	printf("%d\t",a[i]);
	printf("\n");
	printf("enter the position to insert an element in array:");
	scanf("%d",&p);
	printf("\nenter an element to insert:");
	scanf("%d",&e);
	t=a[p-1];
	a[p-1]=e;
	for(i=p;i<=n;i++)
	{
		temp=a[i];
		a[i]=t;
		t=temp;
	}
	n++;
	printf("after insertion array is:");
	for(i=0;i<n;i++)
	printf("%d\t",a[i]);
	return 0;
}
