#include <stdio.h>

int global_var = 100;   // Static/global segment — lives for entire program

int main(void) {
    int local_var = 42;  // Stack — automatically created and destroyed
    
    // %p prints a memory address
    printf("global_var address: %p\n", (void*)&global_var);
    printf("local_var address:  %p\n", (void*)&local_var);
    
    // & is the "address of" operator
    // * is the "value at this address" operator (dereference)
    
    int *ptr = &local_var;   // ptr holds the ADDRESS of local_var
    printf("via pointer: %d\n", *ptr);  // dereference: read the value
    
    *ptr = 99;               // change local_var through the pointer
    printf("local_var is now: %d\n", local_var);
    
    return 0;
}


/*
0x is a prefix that means “this number is in hexadecimal (base 16).”

Why hex for addresses?
Addresses are just numbers — each byte in memory has a numeric location.
Hex is compact and easy to read — one hex digit = 4 bits, so two digits = one byte.
Convention — C and most systems show addresses in hex (e.g. 0x7ffcb432d32c).
Your output
Output	Meaning
0x5dd92e601010	Address of global_var (hex)
0x7ffcb432d32c	Address of local_var (hex)
Without 0x you wouldn’t know if 7ffcb432d32c was decimal or hex.
With 0x the compiler and printf treat the rest as hex.
Base comparison (same value)
Decimal: 140736383817516
Hex: 0x7ffcb432d32c
So: addresses start with 0x because C uses that prefix to denote hexadecimal, and addresses are printed in hex by convention.
*/