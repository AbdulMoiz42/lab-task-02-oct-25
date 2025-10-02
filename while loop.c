#include<stdio.h>
#include<unistd.h>
int main()
{
	printf("Count Down Start ");
	
	int value = 10;
	while(value>=1)
	{
		printf("%d\n",value);
		sleep(1);
		value--;
	}
	printf("Blast OFF!");
	return 0;
}

