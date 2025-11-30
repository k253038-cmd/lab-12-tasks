#include <stdio.h>
#include <stdlib.h>

int main() {
    char *ptr;
    int n, i;
    int n2,

    // Step 1: Input initial size
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Step 2: Allocate memory
    ptr = (char *)malloc(n * sizeof(char));
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    // Step 3: Input initial elements
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        fgets((*(ptr+i)), sizeof((*(ptr+i))), stdlin);
    }

    // Step 4: Double the size using realloc
   
    ptr = (char *)realloc(ptr, n2 * sizeof(char));
    if (ptr == NULL) {
        printf("Memory reallocation failed\n");
        return 1;
    }

    if(n2>n1){
	
    printf("Enter %d more elements:\n", n2-n1);
    for (i = n; i < new_size; i++) {
        fgets((*(ptr+i)), sizeof((*(ptr+i))), stdlin);
    }
}

    // Step 6: Display updated array
    printf("Updated array:\n");
    for (i = 0; i < n2; i++) {
        printf("%s ", ptr[i]);
    }
    printf("\n");

    // Step 7: Free memory
    free(ptr);

    return 0;
}
