#include<stdio.h>
#include<stdlib.h>

typedef struct StackWithLink
{
    int data;
    struct StackWithLink* next;
} Node;

//* Function for pushing an element onto the stack
void Push(Node* *top){
    int value;
    printf("Enter value to push: ");
    scanf("%d", &value);
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = *top;
    *top = newNode;
    printf("Pushed %d onto stack\n", value);
}

//* Function for popping an element from the stack
void Pop(Node* *top){
    if(*top == NULL){
        printf("Stack Underflow\n");
    } else {
        Node* temp = *top;
        printf("Popped element: %d\n", temp->data);
        *top = (*top)->next;
        free(temp);
    }
}

//* Function for peeking at the top element of the stack
void Peek(Node* top){
    if(top == NULL){
        printf("Stack is empty\n");
    } else {
        printf("Top element: %d\n", top->data);
    }
}

//* Function to display all elements in the stack
void Display(Node* top){
    if(top == NULL){
        printf("Stack is empty\n");
    } else {
        printf("Stack elements:");
        Node *current = top;
        while(current != NULL){
            printf("%d ", current->data);
            current = current->next;
        }
        printf("\n");
    }
}

int main(){
    Node* top = NULL;
    int choice;
    while(1){
        printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                Push(&top);
                break;
            case 2:
                Pop(&top);
                break;
            case 3:
                Peek(top);
                break;
            case 4:
                Display(top);
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}

