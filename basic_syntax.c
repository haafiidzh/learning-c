#include <stdio.h>

int main() {
    // --- Data Types & Variables ---
    int age = 25;
    float height = 5.9;
    double pi = 3.14159265358979;
    char grade = 'A';
    char name[] = "Alice";

    printf("=== Basic Syntax in C ===\n\n");

    // --- Printing Variables ---
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Height  : %.1f\n", height);
    printf("Pi      : %.5f\n", pi);
    printf("Grade   : %c\n", grade);

    // --- Constants ---
    const int MAX_SCORE = 100;
    printf("\nMax Score (const): %d\n", MAX_SCORE);

    // --- User Input ---
    int year;
    printf("\nEnter current year: ");
    scanf("%d", &year);
    printf("You entered: %d\n", year);

    // --- Type Casting ---
    int a = 7, b = 2;
    printf("\nInteger division  : %d / %d = %d\n", a, b, a / b);
    printf("Float division    : %d / %d = %.2f\n", a, b, (float)a / b);

    return 0;
}
