#include <stdio.h>

int divide(int a, int b);
int getAge(int age);

void main() {
    int number = 20;
    int dividerFunction = divide(20, 10);
    printf("Hello world! this is my first int variable = %d\n", number);
    printf("My first function %d\n", dividerFunction);

    // getAge function
    int age;
    printf("Input your age = ");
    scanf("%d", &age);
    getchar(); // buang '\n'
    printf("Your age is %2d\n", getAge(age));

    // advanced function
    char name[20];
    printf("Input your name:");
    fgets(name, 20, stdin);
    printf("%s\n", name);
}

int divide(int a, int b) {
    if (b == 0) return -1;
    return a / b;
}

int getAge(int age) {
    return age * 2;
}