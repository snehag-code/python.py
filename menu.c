#include<stdio.h>

int main() {
    int choice, num, i;
    long fact;

    while (1) { // '1' acts as 'true' in C, creating an infinite loop
        printf("\n--- MENU ---\n");
        printf("1. Check Odd or Even\n");
        printf("2. Square of a number\n");
        printf("3. Factorial of a number\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &num);
                if (num % 2 == 0)
                    printf("%d is Even.\n", num);
                else
                    printf("%d is Odd.\n", num);
                break;

            case 2:
                printf("Enter a number: ");
                scanf("%d", &num);
                printf("Square = %d\n", num * num);
                break;

            case 3:
                printf("Enter a positive number: ");
                scanf("%d", &num);
                fact = 1;
                for (i = 1; i <= num; i++) {
                    fact = fact * i;
                }
                printf("Factorial = %ld\n", fact);
                break;

            case 4:
                printf("Exiting...\n");
                return 0; // Immediately ends main() and breaks out of while(1)

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
