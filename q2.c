#include<stdio.h>
int main()
{
	int num1,num2;
	printf("enter two numbers:");
	scanf("%d%d",&num1,&num2);
	if(num1<num2)
	{
		printf("%d is smaller than %d\n",num1,num2);
	}
	else if(num2<num1)
	{
		printf("%d is smaller than %d\n",num2,num1);	
    }
    else
	{
    	printf("both numbers are equal,\n");
    }
    return 0; 
}