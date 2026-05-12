#include<stdio.h>

#define N 5
int queue[N];
int front=-1;
int rear=-1;

//* Function to add an element to the queue
void enqueue(int value){
    if(rear == N-1){
        printf("Queue is full\n");
    } else if (front == -1 && rear == -1) {
            front = rear = 0;
            queue[rear] = value;
    } else {
        rear++;
        queue[rear] = value;
    }
}

//* Function to remove an element from the queue
void dequeue(){
    if(front == -1 && rear == -1){
        printf("Queue is empty\n");
    } else if (front == rear) {
            front = rear = -1;
    } else {
        printf("Dequeued element is: %d\n", queue[front]);
        front++;
    }
}

//* Function to display the elements in the queue
void display(){
    if(front == -1 && rear == -1){
        printf("Queue is empty\n");
    } else {
        for(int i=front; i<=rear; i++){
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

//* Function to get the front element of the queue
void peek(){
    if(front == -1 && rear == -1){
        printf("Queue is empty\n");
    } else {
        printf("Front element is: %d\n", queue[front]);
    }
}

int main(){
    int choice, value;
    while(1){
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Peek\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                peek();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}