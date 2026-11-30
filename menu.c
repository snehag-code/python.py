#include<stdio.h>
int main()
{
	int choice,num,i;
	long fact;
	
	do{
		printf("\n-Menu-\n");
		printf("1.To check whether a number is odd or even\n");
		printf("2.Square of a number\n");
		printf("3.Factorial of a number\n");
		printf("4.Exit\n");
		printf("Enter your choice(1-4):\n");
		scanf("%d",&choice);
		
		
		switch(choice){
			case 1:
				printf("Enter a number:\n");
				scanf("%d",&num);
				if (num%2==0)
					printf("The number is even%d\n",num);
				else
					printf("The number is odd%d\n",num);
				break;
				
			case 2:
				printf("Enter a number:\n");
				scanf("%d",&num);
				printf("The square of the number is: %d\n",num*num);
				break;
				
			case 3:
				printf("Enter a positive number\n");
				scanf("%d",&num);
				fact = 1;
				for(i=1;i<=num;i++){
					fact=fact*i;
				}
				printf("The factorial is%ld\n:",fact);
				break;
				
			case 4:
				printf("Exiting---\n");
				break;
				
			default:
				printf("Invalid choice! Try again.\n");
				
				}
	} while (choice!= 4);
	
	return 0;
}