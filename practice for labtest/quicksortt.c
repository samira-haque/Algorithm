#include<stdio.h>
void QS(int arr[],int low,int high);
void out(int ar[],int low,int high);

void QS(int ar[],int low, int high)
{
    if(low<high)
    {
        int pi = partition(ar,low,high);
        QS(ar,low,pi-1);
        QS(ar,pi+1,high);
    }
}

int partition (int ar[],int low,int high)
{
    int pivot = ar[low];
    int pivotind = low;

    for(int j = low+1; j<=high;j++)
    {
        if[pivotind] = ar[j];
        ar[j] = ar[pivotind+1];
        pivotind++;
    }
}
ar[pivotind] 
