//to find lower triangular matrix
#include<stdio.h>
int main()
{
	int a[10][10],r,c,i,j;
	printf("enter no.of rows and columns of a matrix:");
	scanf("%d%d",&r,&c);
	if(r==c)
	{
		printf("enter %d/%d matrix\n",r,c);
		for(i=0;i<r;i++)
		{
			for(j=0;j<c;j++)
			{
				scanf("%d",&a[i][j]);
			}
		}
		//lower triangular matrix
		printf("lower triangular matrix is:\n");
		for(i=0;i<r;i++)
		{
			for(j=0;j<=i;j++)
			{
				printf("%d\t",a[i][j]);
			}
			for(j;j<c;j++)
			{
				printf("0\t");
			}
			printf("\n");
		}
	}
		else 
		printf("lower triangular matrix is not possible");
		return 0;
}
