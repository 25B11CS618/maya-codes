#include <stdio.h>

int main() {
    char s[10000];       // string to store the input

    // Read the entire line including spaces
    fgets(s, sizeof(s), stdin);

    // Print output
    printf("Hello Technicalhub");
    printf("%s", s);

    return 0;}
