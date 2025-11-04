//displaying array elements
#include<stdio.h>
int main()
{
	int r,c,n,matrix[2][3]={{1,4,2},{3,6,8}};
	for(r=0;r<2;r++)
	{
		for(c=0;c<3;c++)
		{
			printf("%d\n",matrix[r][c]);
		}
	}
	printf("\n");
	return 0;
}
