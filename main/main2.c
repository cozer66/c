#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

struct listnode{
	int data;
	struct listnode *next;
};
void listeyiyazdir(struct listnode *head){
	struct listnode *current = head;
	printf("liste:");
	while (current != NULL){
		printf("%d", current -> data);
		current = current->next;
		if (current != NULL){
		printf(" -> ");
		}
	}
	printf(" -> NULL\n");
}

int main(int argc, char *argv[]) {
	struct listnode *head = NULL;
	struct listnode *second = NULL;
	struct listnode *third = NULL;
	
	head = (struct listnode*)malloc(sizeof(struct listnode));
	second = (struct listnode*)malloc(sizeof(struct listnode));
	third = (struct listnode*)malloc(sizeof(struct listnode));
	
	head->data = 10;
	head->next = second;
	
	second->data = 10;
	second->next = third;
	
	third->data = 30;
	third->next = NULL;
	
	listeyiyazdir(head);
	
	free(head);
	free(second);
	free(third);
	
	
	return 0;
}
