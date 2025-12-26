#include <stdio.h>

int main() {
    int size, target;
    int arr[100];

    printf("Enter the size of array: ");
    scanf("%d", &size);

    printf("Enter the array elements:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the key: ");
    scanf("%d", &target);

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            printf("Element found at index: %d\n", i);
            return 0;
        }
    }

    printf("Element not found\n");
    return 0;
}
