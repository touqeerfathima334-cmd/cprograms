//stimulate a calculator using switch case
#include<stdio.h>
int main()
{
	int a,b;
	char ch;
	printf("enter two numbers:");
	scanf("%d%d",&a,&b);
	printf("enter operations:");
	scanf(" %c",&ch);
	switch(ch)
	{
		case'+':printf("%d+%d=%d\n",a,b,a+b);
				break;
		case'-':printf("%d-%d=%d\n",a,b,a-b);
				break;
		case'*':printf("%d*%d=%d\n",a,b,a*b);
				break;
		case'/':if(b==0)
				printf("division by zero is not possible\n");
				else
				printf("%d/%d=%d\n",a,b,a/b);
				break;
		case'%':if(b==0)
				printf("modular division by zero is not possible\n");
				else
				printf("%d%%%d=%d\n",a,b,a%b);
				break;
		default:printf("invalid operation");
	}
	return 0;
}
