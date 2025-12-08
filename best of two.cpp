#include <stdio.h>

int main() {
    int A1, A2, A3, B1, B2, B3;
    scanf("%d %d %d %d %d %d", &A1, &A2, &A3, &B1, &B2, &B3);

    int alice_sum = A1 + A2 + A3;
    int bob_sum = B1 + B2 + B3;

    // Find smallest of Alice's rolls
    int alice_min = A1;
    if (A2 < alice_min) alice_min = A2;
    if (A3 < alice_min) alice_min = A3;

    // Find smallest of Bob's rolls
    int bob_min = B1;
    if (B2 < bob_min) bob_min = B2;
    if (B3 < bob_min) bob_min = B3;

    int alice_score = alice_sum - alice_min;
    int bob_score = bob_sum - bob_min;

    if (alice_score > bob_score) {
        printf("Alice");
    } 
    else if (bob_score > alice_score) {
        printf("Bob");
    } 
    else {
        printf("Tie");
    }

    return 0;
}

