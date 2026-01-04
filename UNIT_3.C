#include <stdio.h>

int main() {
    int choice;
    printf("Enter Question (5 or 6): ");
    scanf("%d", &choice);

    /* ========== QUESTION 5 ========== */
    if (choice == 5) {
        int n;
        printf("Enter number: ");
        scanf("%d", &n);

        if (n % 2 == 0)
            printf("Even\n");
        else
            printf("Odd\n");

        int a, b, c;
        printf("Enter marks of 3 subjects: ");
        scanf("%d %d %d", &a, &b, &c);

        if (a > b) {
            if (a > c)
                printf("Highest = %d\n", a);
            else
                printf("Highest = %d\n", c);
        } else {
            if (b > c)
                printf("Highest = %d\n", b);
            else
                printf("Highest = %d\n", c);
        }

        int x = 5, y = 10;
        printf("Ternary Result = %d\n", (x > y) ? x : y);
    }

    /* ========== QUESTION 6 ========== */
    else if (choice == 6) {
        int i, n, sum = 0;
        printf("Enter n: ");
        scanf("%d", &n);

        for (i = 1; i <= n; i++) {
            if (i == 5)
                continue;
            sum += i;
        }

        printf("Sum = %d\n", sum);

        printf("Numbers 1 to 10:\n");
        for (i = 1; i <= 10; i++) {
            if (i == 8)
                break;
            printf("%d ", i);
        }
    }

    else {
        printf("Invalid choice");
    }

    return 0;
}
