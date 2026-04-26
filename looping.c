#include <stdio.h>

int main() {
    printf("=== Looping in C ===\n\n");

    // --- for loop ---
    printf("--- for loop (1 to 5) ---\n");
    for (int i = 1; i <= 5; i++) {
        printf("i = %d\n", i);
    }

    // --- while loop ---
    printf("\n--- while loop (countdown from 5) ---\n");
    int n = 5;
    while (n > 0) {
        printf("n = %d\n", n);
        n--;
    }

    // --- do-while loop ---
    printf("\n--- do-while loop (runs at least once) ---\n");
    int x = 0;
    do {
        printf("x = %d\n", x);
        x++;
    } while (x < 3);

    // --- nested loop (multiplication table) ---
    printf("\n--- Nested loop: 3x3 multiplication table ---\n");
    for (int row = 1; row <= 3; row++) {
        for (int col = 1; col <= 3; col++) {
            printf("%2d ", row * col);
        }
        printf("\n");
    }

    // --- break ---
    printf("\n--- break (stop at 3) ---\n");
    for (int i = 1; i <= 5; i++) {
        if (i == 4) break;
        printf("i = %d\n", i);
    }

    // --- continue ---
    printf("\n--- continue (skip even numbers) ---\n");
    for (int i = 1; i <= 8; i++) {
        if (i % 2 == 0) continue;
        printf("i = %d\n", i);
    }

    return 0;
}
