#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    int visited[n]; // Array to track already counted elements

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        visited[i] = 0; // Initialize all elements as unvisited
    }

    printf("Duplicate elements in the array: ");
    int hasDuplicates = 0;

    for (int i = 0; i < n; i++) {
        // Skip if this element has already been checked
        if (visited[i] == 1) {
            continue;
        }

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1; // Mark duplicate occurrence as visited
            }
        }

        // If count is greater than 1, it is a duplicate
        if (count > 1) {
            printf("%d ", arr[i]);
            hasDuplicates = 1;
        }
    }

    if (!hasDuplicates) {
        printf("None");
    }
    printf("\n");

    return 0;
}