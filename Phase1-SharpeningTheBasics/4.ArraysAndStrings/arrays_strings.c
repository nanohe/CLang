#include <stdio.h>
#include <string.h>

int main(void) {
    // Array
    int scores[5] = {90, 85, 78, 92, 88};
    printf("First score: %d\n", scores[0]);

    printf("sizeof(scores): %zu\n", sizeof(scores));
    printf("sizeof(scores[0]): %zu\n", sizeof(scores[0]));

    printf("Array size: %zu\n", sizeof(scores) / sizeof(scores[0]));
    
    // String — char array with null terminator
    char name[20] = "Alpha";   // 'A','l','p','h','a','\0'
    printf("Name: %s, length: %zu\n", name, strlen(name));
    
    // String operations (from <string.h>)
    char greeting[50];
    strcpy(greeting, "Hello, ");
    strcat(greeting, name);
    printf("%s!\n", greeting);
    
    return 0;
}
