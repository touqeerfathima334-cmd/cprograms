#include<stdio.h>
int main()
{
	int ch;
	float c,f;
	printf("enter 1 to convert celsius to fahrenheit\n enter 2 to convert fahrenheit to celsius:");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:printf("enter temperature in celcius:");
				scanf("%f",&c);
				f=32+9*c/5;
				printf("temperature in fahrenheit:%.2fF\n",f);
				break;
		case 2:printf("enter temperature in fahrenheit:");
				scanf("%f",&f);
				c=(f-32)*5/9;
				printf("temperature in celcius:%.2fC",c);
				break;
		default:printf("invalid choice");
	}
	return 0;
}
