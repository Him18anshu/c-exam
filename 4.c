//  ques 4 Write a C program to find even elements from an 1D array using Pointer.

#include <stdio.h>

void findEvenWithPointers(int *arr, int size);

int main() {
    int n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];
    
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    findEvenWithPointers(arr, n);

    return 0;
}
