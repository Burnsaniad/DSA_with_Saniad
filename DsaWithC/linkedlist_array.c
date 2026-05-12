#include<stdio.h>
#include<stdlib.h>

struct linkedList *createLinkedList(int arr[], int size);
struct linkedList
{
    int data;
    struct linkedList *next;
};

int main()
{
    int a[] = {1, 2, 3, 4, 5};
    struct linkedList *head = NULL;
    head = createLinkedList(a, 5);
    while(head != NULL){
        printf("%d->", head->data);
        head = head->next;
    }
    printf("NULL\n");
    return 0;
}
struct linkedList *createLinkedList(int arr[], int size)
{
    struct linkedList *head = NULL, *temp = NULL, *current = NULL;
    
    for (int i = 0; i < size; i++)
    {
        temp = (struct linkedList *)malloc(sizeof(struct linkedList));
        temp->data = arr[i];
        temp->next = NULL;

        if (head == NULL){
            head = temp;
            current = temp;
        }else{
            current->next = temp;
            current = current->next;
        }
    }
    return head;
}