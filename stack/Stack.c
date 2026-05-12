#include<stdio.h>

//* Function for pushing an element onto the stack
void Push(int stack[], int *top, int n){
    if(*top == n-1){
        printf("Stack Overflow\n");
    } else {
        int value;
        scanf("%d", &value);
        (*top)++;
        stack[*top] = value;
    }
}

//* Function for popping an element from the stack
void Pop(int stack[], int *top){
    if(*top == -1){
        printf("Stack Underflow\n");
    } else {
        printf("Popped element: %d\n", stack[*top]);
        (*top)--;
    }
}

//* Function to peek at the top element of the stack
void Peek(int stack[], int *top){
    if(*top == -1){
        printf("Stack is empty\n");
    }else{
        printf("Top element: %d\n", stack[*top]);
    }
}

//* Function to display all elements in the stack
void Display(int stack[], int *top){
    if(*top == -1){
        printf("Stack is empty\n");
    } else {
        printf("Stack elements: ");
        for(int i=*top; i>=0; i--){
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int main(){
    int n = 5;
    int stack[n];
    int top = -1;
    int choice;
    while(1){
        printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                Push(stack, &top, n);
                break;
            case 2:
                Pop(stack, &top);
                break;
            case 3:
                Peek(stack, &top);
                break;
            case 4:
                Display(stack, &top);
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}