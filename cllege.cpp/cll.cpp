#include <stdio.h>
#include <stdlib.h>
struct node {
 int data;
 struct node *next;
};
struct node *front = NULL;
struct node *rear = NULL;
void enqueue(int value) {
 struct node *newNode;
 newNode = (struct node *)malloc(sizeof(struct node));
 if (newNode == NULL) {
 printf("Memory could not be allocated.\n");
 return;
 }
 newNode->data = value;
 if (front == NULL) {
 front = rear = newNode;
 newNode->next = front;
 } else {
 newNode->next = front;
 rear->next = newNode;
 rear = newNode;
 }
 printf("%d inserted into the queue.\n", value);
}
void dequeue(void) {
 struct node *temp;
 if (front == NULL) {
 printf("Queue Underflow. The queue is empty.\n");
 return;
 }
 temp = front;
 if (front == rear) {
 front = rear = NULL;
 } else {
 front = front->next;
 rear->next = front;
 }
 printf("%d removed from the queue.\n", temp->data);
 free(temp);
}
void display(void) {
 struct node *temp;
 if (front == NULL) {
 printf("The queue is empty.\n");
 return;
 }
 temp = front;
 printf("Queue (FRONT to REAR): ");
 do {
 printf("%d", temp->data);
 temp = temp->next;
 if (temp != front)
 printf(" -> ");
 } while (temp != front);
 printf(" -> (back to FRONT)\n");
}
void freeQueue(void) {
 struct node *temp, *nextNode;
 if (front == NULL)
 return;
 rear->next = NULL;
 temp = front;
 while (temp != NULL) {
 nextNode = temp->next;
 free(temp);
 temp = nextNode;
 }
 front = rear = NULL;
}
int main(void) {
 int choice, value;
 do {
 printf("\n- Queue Using Circular Linked List -\n");
 printf("1. Enqueue\n");
 printf("2. Dequeue\n");
 printf("3. Display\n");
 printf("4. Exit\n");
 printf("Enter your choice: ");
 if (scanf("%d", &choice) != 1) {
 printf("Invalid input.\n");
 break;
 }
 switch (choice) {
 case 1:
 printf("Enter value to insert: ");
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
 printf("Program ended.\n");
 break;
 default:
 printf("Wrong choice. Please try again.\n");
 }
 } while (choice != 4);
 freeQueue();
 return 0;
}