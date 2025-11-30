#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int n, i;

    // Step 1: Input initial size
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Step 2: Allocate memory
    ptr = (int *)malloc(n * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    // Step 3: Input initial elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    // Step 4: Double the size using realloc
    int new_size = 2 * n;
    ptr = (int *)realloc(ptr, new_size * sizeof(int));
    if (ptr == NULL) {
        printf("Memory reallocation failed\n");
        return 1;
    }

    // Step 5: Input new elements
    printf("Enter %d more elements:\n", new_size - n);
    for (i = n; i < new_size; i++) {
        scanf("%d", &ptr[i]);
    }

    // Step 6: Display updated array
    printf("Updated array:\n");
    for (i = 0; i < new_size; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");

    // Step 7: Free memory
    free(ptr);

    return 0;
}

