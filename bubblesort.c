#include<stdio.h>
void bubbleSort(int array[],int size)
{
    //loop to access each array elements
    for(int step=0;step<size-1;++step)
    {
        //loop to compare array elements
        for(int i=0; i< size-step-1;++i)
        {
        //comp[are to adjacent elements
        //change > to < to sort in descending oder
        if(array[i] > array[i+1])
        {
            int temp=array[i];
            array[i]=array[i+1];
            array[i+1]=temp;
        }
        }
    }
}

//print array
void printArray(int array[],int size)
{
    for(int i=0;i<size;i++)
    {
        printf("%d ",array[i]);
    }
}
    int main()
    {
        int data[]={-2,45,0,11,-9};
        //find the array length

        int size =sizeof(data)/sizeof(data[0]);

        bubbleSort(data,size);
        printf("sorted array in ascending order:\n");
        printArray(data,size);
    }
