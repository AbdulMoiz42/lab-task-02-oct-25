#include<stdio.h>
int main()
{
	int number,n;float sum=0,avg=0;
	printf("Enter the range you want to print!");
	scanf("%d",&number);
	
	for(int i=1;i<=number;i++)
	{
		printf("Enter number: \n");
		scanf("%d",&n);
		sum=sum+number;
		avg=sum/number;
		
	}
	printf("sum= %.2f",sum);
	printf("avg= %.2f",avg);
	return 0;
}
