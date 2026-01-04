#include <stdio.h>

int main() {
    int choice;
    printf("Enter Question (1 or 2): ");
    scanf("%d", &choice);

    /* ========== QUESTION 1 ========== */
    if (choice == 1) {
        printf("Hello World\n");
        printf("This is my first C program\n");
    }

    /* ========== QUESTION 2 ========== */
    else if (choice == 2) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);

        printf("Sum = %d\n", a + b);

        if (a > b)
            printf("Largest = %d", a);
        else
            printf("Largest = %d", b);
    }

    else {
        printf("Invalid choice");
    }

    return 0;
}
