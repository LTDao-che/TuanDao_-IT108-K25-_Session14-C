#include <stdio.h>
#include <limits.h>

int largest(int arr[], int size) {
    if (size <= 0) {
        return INT_MIN; 
    }

    int max = arr[0]; 
    
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
	int array[] = {2, 4, 6, 5, 1, 78};
    
	int Size = sizeof(array) / sizeof(array[0]);
    int result;
    
    result = largest(array, Size);
    
    printf("So lon nhat trong mang la: %d\n", result);
    
    return 0;
}
