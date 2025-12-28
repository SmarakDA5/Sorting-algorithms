#include <stdio.h>
void heapify(int arr[],int n,int i)
{
    int tiny=i;
    int leftball=2*i+1;
    int rightball=2*i+2;
    
    if(leftball<n && arr[leftball]>arr[tiny])
        tiny=leftball;
    if(rightball<n && arr[rightball]>arr[tiny])
        tiny=rightball;
    if(tiny!=i)
    {
        int temp=arr[tiny];
        arr[tiny]=arr[i];
        arr[i]=temp;
        heapify(arr,n,tiny);
    }
}

void heapSort(int arr[], int n)
{
    //Phase 1: Build Min-Heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Phase 2: Extract elements from heap
    for (int i = n - 1; i > 0; i--) {
        // Move current root to end
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        // Call heapify on the reduced heap
        heapify(arr, i, 0);
    }
}

int main()
{
    int n,i;
    printf("Enter nmber of elements");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    heapSort(arr,n);
    for(i=0;i<n;i++)
        printf("%d%c",arr[i],(i==n-1)?'\0':',');
}