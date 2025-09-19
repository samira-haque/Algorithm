#include <stdio.h>

int main() {
    int a, x;
    printf("Enter values for a and x: ");
    scanf("%d %d", &a, &x);

    if (a >= 1 && a <= 100 && x >= 1 && x <= 100) {
        int y = a * x * x;
        printf("The value of y is: %d\n", y);
    } else {
        printf("The values of a and x must be between 1 and 100.\n");
    }

    return 0;
}
