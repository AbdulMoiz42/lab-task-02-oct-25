#include<stdio.h>
int main()
{
	int n=0,sum=0;
	int count;
	float avg=0.0;
	printf("Enter number: ");
	scanf("%d",&n);
	if(n==0){
	printf("Sorry! 0 is not allowed in range");
}
else{

 
	while(n!=0){
		sum=sum+n;
		count++;
	 printf("Enter number: ");
	 scanf("%d",&n);
    }
    printf("Sum is :%d\n",sum);
     avg=sum/count;
    printf("Average is :%.2f",avg);
}
	return 0;
}
