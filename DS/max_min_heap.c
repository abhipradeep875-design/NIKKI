#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 100

void minHeapify(int heap[] , int size , int i) ;
void maxheapify(int heap[] , int size , int i) ;
void insertMinHeap(int heap[] , int *size , int key) ;
void insertMaxHeap(int heap[] , int  *size , int key);

int deleteMinHeap(int heap[] , int * size);
int deleteMaxHeap(int heap[] , int *size) ;
void displayMinheap(int heap[], int size);
void menu() ;
int minheap(MAX_SIZE) , maxHeap(MAX_SIZE);
int minsize = 0 , maxsize = 0 ;

int choice , value ;
while(1) {
    menu();
    scanf("%d", &choice) ;
    switch(choice) {
        case 1:
            printf("Enter the value to insert into Min Heap: ");
            scanf("%d", &value);
            insertMinHeap(heap, &minsize, value);
            break;

            case 2:
            printf("Enter the value to insert into max heap:");
            scanf("%d",&value );
            insertMaxHeap(maxHeap , &maxsize , value);
            printf("inserted %d into max heap\n",value);
            break;

            case 3:
            if(minsize > 0) {
                printf("Deleted %d from min heap\n" , deleteMinHeap(heap , &minsize));
            }else {
                 printf("Min heap is empty\n");
                }
                break;
            
            case 4 :
                if(maxsize > 0) {
                    printf("Deleted %d from max heap\n" , deleteMaxHeap(maxHeap , &maxsize));
                }else {
                    printf("Max heap is empty\n");
                }
                break;
            
                case 5:
                printf("Min Heap content:");
                displayHeap(heap , minsize);
                break;
            
            case 6 :
            printf("Max heap content:\n");
            displayHeap(maxHeap , maxsize);
            break;
            case 7:
            return 0;
            default :
            printf("Invalid choice :");
    }
}

void minHeapify(int heap[] , int size , int i) {
    int smallest = i;
    int left = 2 * i  + 1;
    int right = 2 * i + 2 ;
    if(left < size && heap[left] < heap[smallest])
    smallest = left;
    if(right < size && heap[right] < heap[smallest])
    smallest = right;
    if(smallest != i) {
        int temp = heap[i];
        heap[i] = heap[smallest];
        heap[smallest] = temp;
        minHeapify(heap , size , smallest);
    }
}

void insertminHeap(int heap[] , int size , int value) {
    if(*size == MAX_SIZE) {
        printf("Heap is full\n");
        return;
    }
    heap[*size] = value;
    (*size) ++
    int i = *size - 1 ;
    while(i != 0 && heap[(i - 1) / 2] > heap[i]) {
        int temp = heap[i];
        heap[i] = heap[(i-1) / 2];
        heap[(i-1) / 2] = temp;
        i = (i - 1) / 2 ;
    }
}
int deleteMinHeap(int heap[], int *size)
{
    int root = heap[0];
    heap[0] = heap[*size - 1];
    (*size)--;

    minHeapify(heap, *size, 0);

    return root;
}

void displayHeap(int heap[] , int size) {
    if(size == 0) {
        printf("Heap is empty");
        return ;
    }
    for(int i = 0 ; i< size; i++) {
        printf("%d" ,heap[i]);
    }
    printf("\n");
}
void menu() {
    printf("1. insert into min heap 2 . imnsert into max heap 3. delete from min heap 4. delete from max heap  5.dispaly min heap 6. display max heap 7.exit\n");
    printf("Enter ur choice :");
}