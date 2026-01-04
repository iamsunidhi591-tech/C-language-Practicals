#include <stdio.h>
#include <string.h>

int main() {

    int choice;
    printf("Choose Question (9 / 10 / 11): ");
    scanf("%d", &choice);

    /* ================= QUESTION 9 ================= */
    if (choice == 9) {
        int a[5] = {5, 3, 1, 4, 2};
        int i, j, temp;

        for (i = 0; i < 5; i++) {
            for (j = i + 1; j < 5; j++) {
                if (a[i] > a[j]) {
                    temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }

        printf("Sorted Array: ");
        for (i = 0; i < 5; i++)
            printf("%d ", a[i]);
    }

    /* ================= QUESTION 10 ================= */
    else if (choice == 10) {
        int a[2][2], i, j, sum = 0;

        printf("Enter 4 elements:\n");
        for (i = 0; i < 2; i++)
            for (j = 0; j < 2; j++) {
                scanf("%d", &a[i][j]);
                sum += a[i][j];
            }

        printf("Sum = %d", sum);
    }

    /* ================= QUESTION 11 ================= */
    else if (choice == 11) {
        char a[20] = "Hello";
        char b[20] = "World";

        printf("Length of a: %lu\n", strlen(a));
        strcpy(b, a);
        strcat(a, b);
        printf("Concatenation: %s\n", a);
        printf("Comparison: %d", strcmp(a, b));
    }

    else {
        printf("Invalid choice");
    }

    return 0;
}
