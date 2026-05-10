#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node* next;
};
struct node*top=NULL;

void push(int value){
	struct node*newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=value;
	newnode->next=top;
	top=newnode;
}
void pop(){
	if(top==NULL){
		printf("data kosong");
		return;
	}
	struct node*temp=top;
	top=top->next;
	free (temp);
}
void display(){
	if(top==NULL){
		printf("data kosong");
		return;
	}
	struct node*temp=top
	while(top!=NULL){
		printf("%d\n",temp->data);
		temp=temp->next;
	}
}
int main(){
	push(10);
	push(20);
	
	display();
	
	pop();
	
	display();
}
