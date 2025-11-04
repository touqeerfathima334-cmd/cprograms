//Linear search
#include<stdio.h>
int main()
{
	int a[10],n,i,key,flag=0;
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
			flag=i+1;
			break;
		}
	}
	if (flag==0)
	printf("%d is not found",key);
	else
	printf("%d is found  at %d",key,flag);
	return 0;
}
