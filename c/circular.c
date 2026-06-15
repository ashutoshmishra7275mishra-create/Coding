#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};

void linkedListTraversal(struct Node *head)
{
    struct Node *ptr = head;
    if (head != NULL){
    do{
        printf("%d ->", ptr->data);
        ptr = ptr->next;
    }while(ptr!=head);
  }
    printf("head\n");
}

int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;
    struct Node *fifth;
    struct Node *sixth;

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));

    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));
    fifth = (struct Node *)malloc(sizeof(struct Node));
    sixth = (struct Node *)malloc(sizeof(struct Node));

    head->data = 20;

    head->next = second;

    second->data = 30;
    second->next = third;

    third->data = 40;
    third->next = fourth;

    fourth->data = 60;
    fourth->next = fifth;

    fifth->data = 50;
    fifth->next = head;
    
    linkedListTraversal(head);

    free(head);
    free(second);
    free(third);
    free(fourth);
    free(fifth);
    free(sixth);


    return 0;
}
