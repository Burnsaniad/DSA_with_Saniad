// Create Linked List from array
#include<stdio.h>
#include<stdlib.h>

// Function to create a linked list from an array
struct linkedList *createLinkedList(int arr[], int size);
// Search a value in linked list
int searchLinkedList(struct linkedList *head, int value);

// Create a structure for linked list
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
    // printf("Index of 3: %d\n", searchLinkedList(head, 3));
    return 0;
}

// Function to search a value in linked list
// int searchLinkedList(struct linkedList *head, int value){
//     int index = 1;
//     while(head != NULL){
//         if(head->data == value){
//             return index;
//         }
//         head = head->next;
//         index++;
//     }
//     return -1; // Value not found
// }

// Function to create a linked list from an array
struct linkedList *createLinkedList(int arr[], int size)
{
    struct linkedList *head = NULL, *temp = NULL, *current = NULL;
    
    for (int i = 0; i < size; i++)
    {
        temp = (struct linkedList *)malloc(sizeof(struct linkedList));
        temp->data = arr[i];
        temp->next = NULL;

        if (head == NULL)
        {
            head = temp;
            current = temp;
        }
        else
        {
            current->next = temp;
            current = current->next;
        }
    }
    return head;
}
