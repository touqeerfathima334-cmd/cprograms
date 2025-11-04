//to find multiplication of matrices
#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],c[10][10],r1,c1,r2,c2,i,j,k,sum;
	printf("enter no.of rows and columns for first matrix:");
	scanf("%d%d",&r1,&c1);
	printf("enter no.of rows and columns for second matrix:");
	scanf("%d%d",&r2,&c2);
	if((c1==r2))
	{
		printf("enter %dX%d matrix:\n",r1,c1);
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
			{
				scanf("%d",&a[i][j]);
			}
		}
		printf("enter %dX%d matrix:\n",r2,c2);
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
			{
				scanf("%d",&b[i][j]);
			}
		}
		//matrix multiplication
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c2;j++)
			{
				sum=0;
				for(k=0;k<r2;k++)
				{
					sum+=a[i][k]*b[k][j];
				}
				c[i][j]=sum;
			}
		}
		printf("after multiplication matrix is:\n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c2;j++)
			{
				printf("%d\t",c[i][j]);
			}
			printf("\n");
		}
	}
	else
	printf("multiplication is not possible");
	return 0;
}
