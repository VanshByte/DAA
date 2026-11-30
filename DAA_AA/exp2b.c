#include <stdio.h>

int partition(int a[], int low, int high) {
    int pivot = a[high], i = low - 1, temp;
    
    for (int j = low; j < high; j++) {
        if (a[j] < pivot) {
            i++;
            temp = a[i]; a[i] = a[j]; a[j] = temp;
        }
    }
    
    temp = a[i + 1]; a[i + 1] = a[high]; a[high] = temp;
    return i + 1;
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pi = partition(a, low, high);
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

int main() {
    int a[] = {35, 12, 43, 8, 25}, n = 5;
    
    quickSort(a, 0, n - 1);
    
    printf("Sorted (Quick Sort): ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    
    return 0;
}
