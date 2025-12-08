#include <stdio.h>

int main() {
    int X, Y;
    
    // Read input: number of students and chairs
    scanf("%d %d", &X, &Y);
    
    // Calculate extra chairs needed
    int extra_chairs = X - Y;
    
    // If extra_chairs is negative, set it to 0
    if(extra_chairs < 0) {
        extra_chairs = 0;
    }
    
    // Print the result
    printf("%d", extra_chairs);
    
    return 0;
}

