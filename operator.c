#include <stdio.h>

int main() {
    printf("=== Operators in C ===\n\n");

    int a = 10, b = 3;

    // --- Arithmetic Operators ---
    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    // --- Relational Operators ---
    printf("\n--- Relational ---\n");
    printf("%d == %d : %d\n", a, b, a == b);
    printf("%d != %d : %d\n", a, b, a != b);
    printf("%d >  %d : %d\n", a, b, a > b);
    printf("%d <  %d : %d\n", a, b, a < b);
    printf("%d >= %d : %d\n", a, b, a >= b);
    printf("%d <= %d : %d\n", a, b, a <= b);

    // --- Logical Operators ---
    printf("\n--- Logical ---\n");
    int x = 1, y = 0;
    printf("1 && 0 : %d\n", x && y);
    printf("1 || 0 : %d\n", x || y);
    printf("!1     : %d\n", !x);

    // --- Assignment Operators ---
    printf("\n--- Assignment ---\n");
    int n = 5;
    printf("n = %d\n", n);
    n += 3; printf("n += 3 → %d\n", n);
    n -= 2; printf("n -= 2 → %d\n", n);
    n *= 4; printf("n *= 4 → %d\n", n);
    n /= 3; printf("n /= 3 → %d\n", n);
    n %= 3; printf("n %%= 3 → %d\n", n);

    // --- Increment & Decrement ---
    printf("\n--- Increment & Decrement ---\n");
    int c = 5;
    printf("c   = %d\n", c);
    printf("c++ = %d (post)\n", c++);
    printf("c   = %d (after post-increment)\n", c);
    printf("++c = %d (pre)\n", ++c);

    // --- Bitwise Operators ---
    printf("\n--- Bitwise ---\n");
    int p = 6, q = 3;  // 0110, 0011
    printf("%d & %d  = %d\n", p, q, p & q);
    printf("%d | %d  = %d\n", p, q, p | q);
    printf("%d ^ %d  = %d\n", p, q, p ^ q);
    printf("~%d      = %d\n", p, ~p);
    printf("%d << 1  = %d\n", p, p << 1);
    printf("%d >> 1  = %d\n", p, p >> 1);

    // --- Ternary Operator ---
    printf("\n--- Ternary ---\n");
    int score = 75;
    printf("Score %d → %s\n", score, score >= 60 ? "Pass" : "Fail");

    return 0;
}
