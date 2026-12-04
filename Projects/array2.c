#include <stdio.h>
#include <stdbool.h>

int main() {
    int n;

    printf("--- Find Duplicates in an Array ---\n");
    printf("Enter the size of the array: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Error: Please enter a valid positive array size.\n");
        return 1;
    }

    int arr[n];
    // This boolean array keeps track of whether we have already processed/printed 
    // a specific element as a duplicate, avoiding redundant outputs.
    bool visited[n]; 

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Error: Invalid numeric input.\n");
            return 1;
        }
        visited[i] = false; // Initialize all elements as unvisited
    }

    printf("\nDuplicate elements in the given array are: \n");
    bool foundDuplicate = false;

    // Outer loop selects an element
    for (int i = 0; i < n; i++) {
        // If this element has already been matched and flagged as a duplicate, skip it
        if (visited[i]) {
            continue;
        }

        bool currentIsDuplicate = false;

        // Inner loop compares the selected element with the rest of the array
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                currentIsDuplicate = true;
                visited[j] = true; // Mark the matched matching element as visited
            }
        }

        // If a duplicate was found for the element, print it
        if (currentIsDuplicate) {
            printf("%d ", arr[i]);
            foundDuplicate = true;
        }
    }

    if (!foundDuplicate) {
        printf("None. All elements are unique!");
    }

    printf("\n");
    return 0;
}
