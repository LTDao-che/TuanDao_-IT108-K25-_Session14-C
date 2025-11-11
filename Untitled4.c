#include <stdio.h>
void arr(int arr[], int size);
int main() {
int arr[] ={1,2,3,6,5};
	// sizeof(arr) is total size
    // sizeof(arr[0]) is size of one element
    int Size = sizeof(arr) / sizeof(arr[0]);
    
   for (int i = 0; i < Size; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

