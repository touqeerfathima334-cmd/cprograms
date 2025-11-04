//calculate simple compound interest
#include<stdio.h>
int main()
{
	int p,t,r;
	float si,ci;
	printf("enter principle amount:");
	scanf("%d",&p),
	printf("enter time period:");
	scanf("%d",&t);
	printf("enter a interest:");
	scanf("%d",&r);
	si=p*t*r/100.0;
	ci=p*pow(1+r/100,t);
	printf("simple interest is %.4f\ncompound interest is %.4f",si,ci);
	return 0;
}
