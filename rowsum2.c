#include<stdio.h>
 int main()
 {
 	int a[3][3],r,c,i,j,sum=0;
 	printf("enter rows and columns of a matrix:");
 	scanf("%d%d",&r,&c);
 	printf("enter %dX%d matrix\n",r,c);
 	for(i=0;i<r;i++)
 	{
 		for(j=0;j<c;j++)
 		{
 			scanf("%d",&a[i][j]);
		}
	}
	 //row sum
	 for(i=0;i<r;i++)
 	{
 		sum=0;
 		for(j=0;j<c;j++)
 		{
 			sum=sum+a[j][i];//for row a[i][j]
		}
	 printf("%d column sum = %d\n",i+1,sum);
	}
 	return 0;		 
 }
