/*
enter number of elements:5
enter array values:60 20 40 30 90
max is 90
min is 20
*/
#include<stdio.h>
int main()
{
	int a[10],n,i,max,min;
	printf("enter number of values:");
	scanf("%d",&n);
	printf("enter array values:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	//to find max and min
	max=min=a[0];
	for(i=1;i<n;i++)
	{
		//max element
		if(max<a[i])
		max=a[i];
		//min element
		if(min>a[i])
		min=a[i];
	}
	printf("max is %d\n",max);
	printf("min is %d",min);
	return 0;
}
