#include <stdio.h>

// Forward declaration — tells the compiler "this function exists"
int add(int a, int b);
void greet(const char *name);

int main(void) {
    int result = add(3, 7);
    greet("Nano");
    printf("3 + 7 = %d\n", result);
    return 0;
}

// Actual definition — can appear after main()
int add(int a, int b) {
    return a + b;
}

void greet(const char *name) {
    printf("Hello, %s!\n", name);
}