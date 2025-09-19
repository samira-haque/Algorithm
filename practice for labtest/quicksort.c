#include <stdio.h>

int partition(int arr[], int l, int h)
{
    int pivot = arr[l];
    int i = l + 1;
    int j = h;

    while (i <= j)
    {
        while (i <= j && arr[i] <= pivot)
        {
            i++;
        }

        while (i <= j && arr[j] > pivot)
        {
            j--;
        }

        if (i < j)
        {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    arr[l] = arr[j];
    arr[j] = pivot;

    return j;
}

void quickSort(int arr[], int l, int h)
{
    if (l < h)
    {
        int pivotIndex = partition(arr, l, h);

        quickSort(arr, l, pivotIndex - 1);
        quickSort(arr, pivotIndex + 1, h);
    }
}

int main()
{
    int arr[] = {54, 26, 93, 17, 77, 31, 44, 55, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    quickSort(arr, 0, n - 1);

    for (int i = 0; i < n; ++i)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}