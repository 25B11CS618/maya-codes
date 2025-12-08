#include <stdio.h>
int main() {
    char ch;
    scanf("%c", &ch);

    // Convert input to uppercase to make it case-insensitive


    // Check the mapping
    switch(ch) {
        case 'R':
            printf("Red");
            break;
        case 'G':
            printf("Green");
            break;
        case 'B':
            printf("Blue");
            break;
        case 'Y':
            printf("Yellow");
            break;
        case 'O':
            printf("Orange");
            break;
        case 'P':
            printf("Purple");
            break;
        default:
            printf("-1"); // Letter not mapped
    }

    return 0;
}
