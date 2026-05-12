#include<stdio.h>
#include <stdlib.h>

typedef struct node Node;

struct node{
    int data;
    Node *next;
};

//* Function to create a new node
Node *create_node(int data, Node *next){
    Node *new_node =(Node *) malloc(sizeof(Node));

    if(new_node == NULL){
        printf("Error! creating a new node.\n");
        return NULL;
    }

    new_node->data = data;
    new_node->next = next;

    return new_node;
}

//* Function to prepend a node to the beginning of the list
Node *prepend(Node *head, int item){
    Node *new_node = create_node(item, head);
    return new_node;
}

//* Function to append a node to the end of the list
Node *append(Node *head, int item){
    Node *new_node = create_node(item, NULL);

    if(head == NULL){
        return new_node;
    }

    Node *current_node = head;
    while(current_node->next != NULL){
        current_node = current_node->next;
    }
    current_node->next = new_node;
    return head;
}

//* Function to insert a node after a specific node
void insert(Node *node, int item){
        Node *new_node = create_node(item, node->next);
        node->next = new_node;
    }

//* Function to delete a specific node from the list
Node *delete_node(Node *head, Node *node){
    if(head == node){
        Node *new_head = node->next;
        free(node);
        return new_head;
    }
    Node *current_node = head;
    while(current_node != NULL){
        if(current_node->next == node){
            break;
        }
        current_node = current_node->next;
    }
    if(current_node == NULL){
        return head;
    }
    current_node->next = node->next;
    free(node);
    return head;
}

void print_LinkedList(Node *head){
    Node *current_node = head;
    while(current_node != NULL){
        printf("Node data: %d\n", current_node->data);
        current_node = current_node->next;
    }
}

int main(){
    Node *o = create_node(30, NULL);
    Node *m = create_node(20, o);
    Node *n = create_node(10, m);

    printf("Initial linked list:\n");
    print_LinkedList(n);

    Node *p = prepend(n, 5);
    printf("After prepending:\n");
    print_LinkedList(p);

    Node *a = append(p, 40);
    printf("After appending:\n");
    print_LinkedList(a);

    insert(m, 25);
    printf("After inserting after node with data 20:\n");
    print_LinkedList(a);

    Node *dlt = delete_node(n, m);
    printf("After deletion:\n");
    print_LinkedList(dlt);

    return 0;
}
