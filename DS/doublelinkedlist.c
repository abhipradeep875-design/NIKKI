#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;
} *newnode ,*temp , *head = NULL;

void create() {
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter the data: ");
    scanf("%d",&newnode -> data );
    newnode -> next = NULL;
    newnode -> prev = NULL;
    if(head == NULL) {
        head = temp = newnode;
    }
    else {
        temp -> next = newnode;
        newnode -> prev = temp;
        temp = newnode;
    }
}

void display() {
    if(head == NULL) {
        printf("List is empty");
    }
    else {
        temp = head;
        while(temp -> next != NULL) {
            printf("%d <->",temp ->data);
            temp = temp -> next;
        }
        printf("NULL");
    }
}

int main() {
    int ch;
    while(ch) {
        printf("1.create 2.display 3.exit");
        printf("ENter ur choice:");
        scanf("%d",&ch);
        switch(ch) {
            case 1:
            create();
            break;
            case 2:
            display();
            break;
            case 3:
            exit(0);
            default:
            printf("Invalid choice");
        }
    }
    return 0;
}
