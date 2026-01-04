#include <stdio.h>

/* ===== QUESTION 7 FUNCTIONS ===== */

// pass by value
int square_value(int x) {
    return x * x;
}

// pass by reference
void square_reference(int *x) {
    *x = (*x) * (*x);
}

/* ===== QUESTION 8 FUNCTIONS ===== */

// prime check
int isPrime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

// factorial
int factorial(int n) {
    if (n == 0)
        return 1;
    return n * factorial(n - 1);
}

// swap using pass by reference
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {

    int choice;
    printf("Enter Question Number (7 or 8): ");
    scanf("%d", &choice);

    /* ================= QUESTION 7 ================= */
    if (choice == 7) {

        int i, j, n = 5;
        int num = 4;

        // star pattern
        printf("Star Pattern:\n");
        for (i = 1; i <= n; i++) {
            for (j = 1; j <= i; j++) {
                printf("* ");
            }
            printf("\n");
        }

        // number pattern
        printf("\nNumber Pattern:\n");
        for (i = 1; i <= n; i++) {
            for (j = 1; j <= i; j++) {
                printf("%d ", j);
            }
            printf("\n");
        }

        // pass by value
        printf("\nSquare (Pass by Value): %d\n", square_value(num));

        // pass by reference
        square_reference(&num);
        printf("Square (Pass by Reference): %d\n", num);
    }

    /* ================= QUESTION 8 ================= */
    else if (choice == 8) {

        int n, a = 5, b = 10;

        printf("Enter number for prime & factorial: ");
        scanf("%d", &n);

        // prime check
        if (isPrime(n))
            printf("Prime Number\n");
        else
            printf("Not a Prime Number\n");

        // factorial
        printf("Factorial = %d\n", factorial(n));

        // swap
        printf("Before Swap: a=%d b=%d\n", a, b);
        swap(&a, &b);
        printf("After Swap: a=%d b=%d\n", a, b);
    }

    else {
        printf("Invalid Choice");
    }

    return 0;
}
