#include <stdio.h>
int main() {
    int num1;
    int num2;
    int result;
    printf("my name is Mofe\n");
    printf("Course:programming\n\n");
    printf("Enter the first number:");
    scanf( "%d",&num1);
    printf("Enter the second number:");
    scanf("%d",&num2);
    result = num1 + num2;
    printf("The result is: %d", result);

    return 0;
}