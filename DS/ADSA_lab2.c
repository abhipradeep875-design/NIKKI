#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

void minHeapify(int heap[], int size, int i);
void maxHeapify(int heap[], int size, int i);
void insertMinHeap(int heap[], int *size, int key);
void insertMaxHeap(int heap[], int *size, int key);

int deleteMinHeap(int heap[], int *size);
int deleteMaxHeap(int heap[], int *size);

void displayHeap(int heap[], int size);
void menu();

int main()
{
    int minHeap[MAX_SIZE], maxHeap[MAX_SIZE];
    int minsize = 0, maxsize = 0;
    int choice, value;

    while (1)
    {
        menu();
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice)
        {
        case 1:
            printf("Enter the value to insert into Min Heap: ");
            scanf("%d", &value);
            insertMinHeap(minHeap, &minsize, value);
            printf("Inserted %d into Min Heap\n", value);
            break;

        case 2:
            printf("Enter the value to insert into Max Heap: ");
            scanf("%d", &value);
            insertMaxHeap(maxHeap, &maxsize, value);
            printf("Inserted %d into Max Heap\n", value);
            break;

        case 3:
            if (minsize > 0)
                printf("Deleted %d from Min Heap\n",
                       deleteMinHeap(minHeap, &minsize));
            else
                printf("Min Heap is empty\n");
            break;

        case 4:
            if (maxsize > 0)
                printf("Deleted %d from Max Heap\n",
                       deleteMaxHeap(maxHeap, &maxsize));
            else
                printf("Max Heap is empty\n");
            break;

        case 5:
            printf("Min Heap: ");
            displayHeap(minHeap, minsize);
            break;

        case 6:
            printf("Max Heap: ");
            displayHeap(maxHeap, maxsize);
            break;

        case 7:
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }
}

void minHeapify(int heap[], int size, int i)
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] < heap[smallest])
        smallest = left;

    if (right < size && heap[right] < heap[smallest])
        smallest = right;

    if (smallest != i)
    {
        int temp = heap[i];
        heap[i] = heap[smallest];
        heap[smallest] = temp;

        minHeapify(heap, size, smallest);
    }
}

void maxHeapify(int heap[], int size, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] > heap[largest])
        largest = left;

    if (right < size && heap[right] > heap[largest])
        largest = right;

    if (largest != i)
    {
        int temp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = temp;

        maxHeapify(heap, size, largest);
    }
}

void insertMinHeap(int heap[], int *size, int value)
{
    if (*size == MAX_SIZE)
    {
        printf("Heap is full\n");
        return;
    }
    heap[*size] = value;
    (*size)++;

    int i = *size - 1;

    while (i != 0 && heap[(i - 1) / 2] > heap[i])
    {
        int temp = heap[i];
        heap[i] = heap[(i - 1) / 2];
        heap[(i - 1) / 2] = temp;

        i = (i - 1) / 2;
    }
}

void insertMaxHeap(int heap[], int *size, int value)
{
    if (*size == MAX_SIZE)
    {
        printf("Heap is full\n");
        return;
    }
    heap[*size] = value;
    (*size)++;

    int i = *size - 1;

    while (i != 0 && heap[(i - 1) / 2] < heap[i])
    {
        int temp = heap[i];
        heap[i] = heap[(i - 1) / 2];
        heap[(i - 1) / 2] = temp;

        i = (i - 1) / 2;
    }
}

int deleteMinHeap(int heap[], int *size)
{
    if (*size == 0)
    {
        printf("Heap is empty\n");
        return -1;
    }
    int root = heap[0];
    heap[0] = heap[*size - 1];
    (*size)--;
    minHeapify(heap, *size, 0);
    return root;
}

int deleteMaxHeap(int heap[], int *size)
{
    if (*size == 0)
    {
        printf("Heap is empty\n");
        return -1;
    }
    int root = heap[0];
    heap[0] = heap[*size - 1];
    (*size)--;
    maxHeapify(heap, *size, 0);
    return root;
}

void displayHeap(int heap[], int size)
{
    if (size == 0)
    {
        printf("Heap is empty\n");
        return;
    }
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);

    printf("\n");
}

void menu()
{
    printf("1. Insert into Min Heap 2. Insert into Max Heap 3. Delete from Min Heap 4. Delete from Max Heap 5. Display Min Heap 6. Display Max Heap 7. Exit\n");
    printf("Enter your choice: ");
}