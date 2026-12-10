#include <stdio.h>

int main() {
    // Break & Continue example
    printf("Break and Continue demo:\n");
    for (int i = 1; i <= 5; i++) {
        if (i == 3) continue; // Skips 3
        if (i == 5) break;    // Stops loop at 5
        printf("%d ", i);
    }
    printf("\n");

    // Goto example
    printf("Goto demo:\n");
    int count = 1;
    label:
    printf("%d ", count);
    count++;
    if (count <= 3) goto label;

    printf("\n");
    return 0;
}