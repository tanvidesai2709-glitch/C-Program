#include <stdio.h>

int main() {
    int arr[] = {14, 89, 23, 56, 42};
    int n = sizeof(arr) / sizeof(arr[0]);
    int max = arr[0];
    
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    printf("Largest element: %d\n", max);
    return 0;
}
