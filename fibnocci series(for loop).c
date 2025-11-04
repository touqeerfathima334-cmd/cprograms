//fibonacci  series
#include<stdio.h>
int main()
{
	int n,f1=0,f2=1,f3,flag=0;
	printf("enter a number:");
	scanf("%d",&n);
	for(f1=0;f1<=n;f1)
	{
		if (f1==n)
		flag=1;
		f3=f1+f2;
		f1=f2;
		f2=f3;
	}
	if(flag==0)
	printf("not a fibnocci number");
	else 
	printf("fibnocci number");
	return 0;
}
