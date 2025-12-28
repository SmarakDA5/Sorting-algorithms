#include <stdio.h>

void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int list[], int left, int right)
{
    int mid = left + (right - left) / 2;
    int pivot = list[mid];
    swap(&list[mid], &list[left]);
    int i = left; 
    int j = right;

    while (i < j) {
        while (list[j] > pivot)
            j--;
        while (i < j && list[i] <= pivot)
            i++;
        if (i < j) {
            swap(&list[i], &list[j]);
        }
    }
    swap(&list[left], &list[i]);
    return i;
}

void quicksort(int list[], int first, int last) {
    if (first < last) {
        int pivotPosition = partition(list, first, last);
        
        quicksort(list, first, pivotPosition - 1);
        quicksort(list, pivotPosition + 1, last);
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
    quicksort(arr,0,n);
    for(i=0;i<n;i++)
        printf("%d%c",arr[i],(i==n-1)?'\0':',');
}