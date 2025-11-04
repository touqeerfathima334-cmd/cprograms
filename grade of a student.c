//grade of a student
#include<stdio.h>
int main()
{
	int s1,s2,s3,s4,s5,t;
	float per;
	printf("enter 5 subjects marks:");
	scanf("%d%d%d%d%d",&s1,&s2,&s3,&s4,&s5);
	t=s1+s2+s3+s4+s5;
	per=t/5.0;
	if(per>=90)
	printf("Grade O");
	else if((per<90)&&(per>=80))
	printf("Grade S");
	else if((per<80)&&(per>=70))
	printf("Grade A");
	else if((per<70)&&(per>=60))
	printf("Grade B");
	else if((per<60)&&(per>=50))
	printf("Grade C");
	else if((per<50)&&(per>=40))
	printf("Grade D");
	else 
	printf("Fail");
	return 0;
}
