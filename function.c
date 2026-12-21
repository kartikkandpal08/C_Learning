#include <stdio.h>

// 1. Function definition: takes two integers and returns the larger one
int findMax(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int num1, num2, max;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // 2. Function call: sends num1 and num2 to findMax()
    max = findMax(num1, num2);

    printf("The larger number is: %d\n", max);

    return 0;
}
