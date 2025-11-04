//Addition of two matrices
#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],c[10][10],r1,c1,r2,c2,i,j;
	printf("enter no.of rows and columns for first matrix:");
	scanf("%d%d",&r1,&c1);
	printf("enter no.of rows and columns for second matrix:");
	scanf("%d%d",&r2,&c2);
	if((r1==r2)&&(c1==c2))
	{
		printf("enter first matrix:");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
			{
				scanf("%d",&a[i][j]);
			}
		}
		printf("enter second matrix:");
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
			{
				scanf("%d",&b[i][j]);
			}
		}
	//addition
	for(i=0;i<r1;i++)
	{
	for(j=0;j<c1;j++)
		{
		c[i][j]=a[i][j]+b[i][j];
		}
	}
	//display
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c1;j++)
		{
			printf("%d\t",c[i][j]);
		}
			printf("\n");
	}
	}
	else
	printf("addition of two matrices is not possible");
	return 0;	
}
