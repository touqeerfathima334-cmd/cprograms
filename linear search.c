//linear search
#include<stdio.h>
int main()
{
	int a[10],n,i,key;
	printf("enter elements:");
	scanf("%d",&n);
	printf("enter numbers:");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("enter number to key:");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		{
			printf("%d\n",i+1);
			break;
		}
	}
	return 0;
}
