#include <stdio.h>

// Function declarations
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
float div(float a, float b) { return a / b; }
int mod(int a, int b) { return a % b; }

int main() {
    int choice, num1, num2;
    
    while(1) {
        printf("\nPress 1 for +\n");
        printf("Press 2 for -\n");
        printf("Press 3 for *\n");
        printf("Press 4 for /\n");
        printf("Press 5 for %%\n");
        printf("Press 0 for Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 0) {
            printf("Exiting the program...\n");
            break;
        }

        printf("Enter the first number: ");
        scanf("%d", &num1);
        printf("Enter the second number: ");
        scanf("%d", &num2);

        switch(choice) {
            case 1:
                printf("Addition of %d and %d is %d\n", num1, num2, add(num1, num2));
                break;
            case 2:
                printf("Subtraction of %d and %d is %d\n", num1, num2, sub(num1, num2));
                break;
            case 3:
                printf("Multiplication of %d and %d is %d\n", num1, num2, mul(num1, num2));
                break;
            case 4:
                if(num2 != 0)
                    printf("Division of %d and %d is %.2f\n", num1, num2, div(num1, num2));
                else
                    printf("Error! Division by zero is not allowed.\n");
                break;
            case 5:
                if(num2 != 0)
                    printf("Modulus of %d and %d is %d\n", num1, num2, mod(num1, num2));
                else
                    printf("Error! Modulus by zero is not allowed.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}