#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void merge(int a[] , int low , int mid, int high)
{
    int i = low ;
    int j = mid + 1 ; 
    int k = 0;
    int *temp = malloc((high - low + 1)* sizeof(int));      
    while(i <= mid && j <= high){
        if(a[i] <= a[j]){
            temp[k++] = a[i++];
        }
        else {
            temp[k++] = a[j++];
        } 
    }
    while( i<= mid)
    temp[k++] = a[i++];
    while(j <= high)
    temp[k++] = a[j++];
    for( i = low , k= 0; i<= high ; i++ , k++)
    a[i] = temp[k];
    free(temp);
}
void mergeSort(int a[] , int low , int high) {
    if(low < high) {
        int mid = ( low + high) / 2;
        mergeSort( a , low , mid);
        mergeSort(a , mid + 1 , high);
        merge(a , low , mid ,high);
    }
}
/* merge sort*/
void swap(int *x ,int *y) 
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
int partition(int a[] , int low , int high) 
{ 
    int  pivot = a[high];
    int i = low - 1;
    for(int j = low; j < high ; j++) {
        if(a[j] <= pivot)
        {
            i++;
            swap(&a[i],&a[j]);
        }
    }
    swap(&a[i+ 1] , &a[high]);
    return i +1;
}

void quickSort(int a[] , int low , int high) {
    if(low < high) {
        int p = partition(a , low , high);
        quickSort(a , low , p - 1);
        quickSort(a , p + 1 , high);
    }
}

int main() {
    int sizes[] = { 1000 , 2000, 5000, 10000};
    int nSizes = 4;
    srand(time(NULL));
    printf(".....Quick Sort.....\n");
    printf("Size\tBest\t\tAverage\t\tWorst\n");
    for(int s = 0 ; s < nSizes ; s++){
        int n = sizes[s];
        int *a = malloc(n * sizeof(int));
        clock_t start , end;
        double best , average ,worst;
        /*Best case - random input*/
        for(int i = 0 ; i< n ;i ++)
        a[i] = rand();
        start = clock();
        quickSort(a , 0 , n -1);
        end = clock();
        average = (double)(end - start) / CLOCKS_PER_SEC;

        /*Worst case - sorted input*/
        for(int  i = 0 ; i< n ; i++)
        a[ i] = i;
        start = clock();
        quickSort(a, 0 , n- 1);
        end = clock();
       worst = (double)(end - start) / CLOCKS_PER_SEC;
        printf("%d\t%.6f\t%.6f\t%.6f\n",
            n, best, average, worst);
        free(a);
    }
    printf("......Merge sort.....\n");
    printf("Size\t\tBest\t\tAverage\t\tWorst\n");
    for(int s = 0 ; s <nSizes; s++) {
        int n  =sizes[s];
        int  *a = malloc(n *sizeof(int));
        clock_t start, end;
        double best, average, worst;

        /*BEST CASE - sorted input*/
        for(int i = 0 ;i < n ; i ++) 
        a[i] = i;
        start = clock();
        mergeSort(a,0 , n - 1 );
        end = clock();
        best = (double)(end - start) / CLOCKS_PER_SEC;
        for(int i = 0 ;i < n ; i++)
        a[i] = rand();
        start = clock();
        mergeSort(a , 0 , n-1);
        end = clock();
        average = (double)(end - start) / CLOCKS_PER_SEC;
        for(int i = 0 ; i< n ; i++)
        a[i] = n - i;
        start = clock();
        mergeSort(a , 0 , n- 1);
        end = clock();
        worst = (double)(end - start) / CLOCKS_PER_SEC;
        printf("%d\t%.6f\t%.6f\t%.6f\n",
            n, best, average, worst);
        free(a);
    }
    return 0;
}