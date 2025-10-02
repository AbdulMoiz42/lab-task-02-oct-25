#include<stdio.h>
int main()
{
	int num1, num2,choice;
	do{
		printf("Choose an operation: \n");
		printf("1: Addition \n");
		printf("2: Subtraction \n");
		printf("3: Multiplication \n");
		printf("4: Division \n");
		printf("5: Exit \n");
		printf("Enter your choice (1-5) \n");
		scanf("%d",&choice);
		
		if(choice>=1&&choice<=4)
		{
			printf("Enter num1: ");
			scanf("%d",&num1);
			printf("Enter num2: ");
			scanf("%d",&num2);
		}
		switch(choice){
			case 1: printf("sum of %d and %d = %d\n",num1,num2,num1+num2);
			break;
			case 2: printf("sum of %d and %d = %d",num1,num2,num1-num2);
			break;
			case 3: printf("Multiplication of %d and %d = %d",num1,num2,num1*num2);
			break;
			case 4: 
			if(num2!=0){
			printf("Division of %d and %d = %d",num1,num2,num1/num2);
			break;
		  }else{
			printf("Division by zero cause error");
		   }
			break;
			case 5:
			printf("Thank you for using the calculator byeeeee..");
			break;
			default:
				printf("Invalid choice");
				
	}
	printf("\n");
	
}while(choice!=5);

return 0;
}
