#include <stdio.h>

int main(void) {
    // Integer types — size matters
    char   c = 'A';        // 1 byte  (-128 to 127)
    int    n = 42;         // usually 4 bytes
    long   l = 1000000L;   // at least 4 bytes
    
    // Floating point
    float  f = 3.14f;      // 4 bytes, ~7 digits precision
    double d = 3.14159265; // 8 bytes, ~15 digits precision
    
    // Unsigned — no negative values, double the positive range
    unsigned int u = 4294967295U;
    
    // sizeof tells you the actual byte size on your platform
    // %zu = “print an unsigned integer that has type size_t”.
    printf("int is %zu bytes\n", sizeof(int));
    printf("double is %zu bytes\n", sizeof(double));
    
    return 0;
}