#include <stdio.h>

void swap(int *x, int *y) 
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int partition(int *a, int low, int high) 
{
    int left = low, right = high;
    int pivot_item = a[low];

    while (left < right) 
    {
        
        while (left <= high && a[left] >= pivot_item)
            left++;
       
        while (right >= low && a[right] < pivot_item)
            right--;
        
        if (left < right)
            swap(&a[left], &a[right]);
    }

    a[low] = a[right];
    a[right] = pivot_item;
    return right;
}

void quicksort(int *a, int low, int high) 
{
    if (low < high) 
    {
        int pivot_index = partition(a, low, high);
        quicksort(a, low, pivot_index - 1);
        quicksort(a, pivot_index + 1, high);
    }
}

int main() 
{
    int a[] = {1, 3, 5, 7, 8, 9, 10};
    int n = sizeof(a) / sizeof(a[0]);

    quicksort(a, 0, n - 1);

    printf("Sorted array in descending order:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    
    return 0;
}

