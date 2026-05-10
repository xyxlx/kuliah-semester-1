#include<stdio.h>
#include<stdlib.h>

struct Node{
	int data;
	struct Node* prev;
	struct Node* next;
};

struct Node* rear = NULL;
struct Node* front = NULL;

void enqueue (int value){
	struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
	
	newNode->data = value;
	newNode->next = NULL;
	newNode->prev = rear;
	
	if(front == NULL){
		front = rear = newNode;
	} else{
		rear->next = newNode;
		rear = newNode;
	}
}

void dequeue(){
	if(front==NULL){
		printf("kosong\n");
		return;
	}
	
	struct Node* temp = front;
	
	if(front != NULL){
		front->prev = NULL;
	} else{
		rear = NULL;
	}
}

void display(){
	if(front==NULL){
		printf("kosong\n");
		return;
	}
	
	struct Node* temp = front;
	
	while(temp != NULL){
		printf("%d <-> ", temp->data);
		temp = temp->next;
	}
}

int main(){
	enqueue(10);
	enqueue(20);
	display();
	
	dequeue();
	printf("\n");
	display();
}


