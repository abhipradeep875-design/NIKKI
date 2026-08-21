#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node *createnode(int data)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}

void create()
{
    int data;
    printf("Enter the data: ");
    scanf("%d", &data);

    struct node *newnode = createnode(data);

    if (head == NULL)
    {
        head = newnode;
        head->next = head;
    }
    else
    {
        struct node *temp = head;
        while (temp->next != head)
        {
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->next = head;
    }
}

void deleteatbegin()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    else if (head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        struct node *tail = head;
        while (tail->next != head)
        {
            tail = tail->next;
        }

        struct node *temp = head;
        head = head->next;
        tail->next = head;
        free(temp);
    }
}

void deleteatpos()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    int pos;
    printf("Enter the position: ");
    scanf("%d", &pos);

    if (pos <= 0)
    {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1)
    {
        deleteatbegin();
        return;
    }

    struct node *temp = head;
    int length = 1;
    while (temp->next != head)
    {
        length++;
        temp = temp->next;
    }

    if (pos > length)
    {
        printf("Position out of range. List has %d node(s)\n", length);
        return;
    }

    temp = head;
    for (int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }

    struct node *todelete = temp->next;
    temp->next = todelete->next;
    free(todelete);
}

void deleteatend()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    else if (head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        struct node *temp = head;
        struct node *tail = NULL;

        while (temp->next != head)
        {
            tail = temp;
            temp = temp->next;
        }

        tail->next = head;
        free(temp);
    }
}

void display()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *temp = head;
    printf("List: ");
    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

int main()
{
    int ch;

    while (1)
    {
        printf("\n1. Create / Insert 2. Delete at Beginning 3. Delete at Position 4. Delete at End 5. Display 6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            create();
            break;

        case 2:
            deleteatbegin();
            break;

        case 3:
            deleteatpos();
            break;

        case 4:
            deleteatend();
            break;

        case 5:
            display();
            break;

        case 6:
            printf("Exiting...\n");
            exit(0);

        default:
            printf("Invalid choice. Please enter 1-6\n");
        }
    }

    return 0;
}