#include <stdio.h>

int main() {
    int choice;
    printf("Enter Question (3 or 4): ");
    scanf("%d", &choice);

    /* ========== QUESTION 3 ========== */
    if (choice == 3) {
        int a = 10, b = 20, temp;
        float f = 2.5;
        char c = 'A';
        double d = 3.14;

        printf("int=%d float=%.2f char=%c double=%.2lf\n", a, f, c, d);

        // swap
        temp = a;
        a = b;
        b = temp;
        printf("After swap a=%d b=%d\n", a, b);

        // pointer intro
        int *p = &a;
        printf("Pointer value=%d\n", *p);
    }

    /* ========== QUESTION 4 ========== */
    else if (choice == 4) {
        float r, area;
        printf("Enter radius: ");
        scanf("%f", &r);

        area = 3.14 * r * r;
        printf("Area of Circle = %.2f\n", area);

        printf("Compile Error: syntax mistake\n");
        printf("Runtime Error: divide by zero\n");
    }

    else {
        printf("Invalid choice");
    }

    return 0;
}
