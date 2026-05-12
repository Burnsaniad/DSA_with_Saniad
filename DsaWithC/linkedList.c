#include <stdio.h>
#include <stdlib.h>

// Create a structure for linked list
struct linkedList
{
	int data;
	struct linkedList *next;
};

int main()
{
	// Initialize Variables to null
	struct linkedList *a, *b, *c;
	a = b = c = NULL;
	
	// set variables to allocate memory
	a = (struct linkedList *)malloc(sizeof(struct linkedList));
	b = (struct linkedList *)malloc(sizeof(struct linkedList));
	c = (struct linkedList *)malloc(sizeof(struct linkedList));
	
	// input variables
	scanf("%d%d%d", &a->data,  &b->data, &c->data);
	// set next pointers
	a->next = b;
	b->next = c;
	c->next = NULL;

	// print linked list
	printf("Linked List: ");
	while (a != NULL)
	{
		printf("%d->", a->data);
		a = a->next;
	}
	printf("NULL\n");
	return 0;
}