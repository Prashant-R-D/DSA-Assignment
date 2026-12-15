#include<stdio.h>
#include<stdlib.h>
#define MAX 10

int queue[MAX];
int rear = -1, front = 0, choice;
void enqueue();
void dequeue();
void display();

int main() {

    do {
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Choose queue operation to perform: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: printf("Exiting...\n"); exit(0);
            default: printf("Invalid choice! Choose between 1 and 4.\n");
        }
    }while (choice < 4);

    return 0;
}

void enqueue() {
    if(rear == MAX - 1) {
        printf("Queue is full.\n");
        return;
    }
    rear++;
    int x;
    printf("Enter the element to add: ");
    scanf("%d", &x);
    queue[rear] = x;
    printf("Element %d added.\n", x);
}

void dequeue() {
    if(front > rear) {
        printf("Queue is empty.\n");
        return;
    }
    front++;
    printf("Element %d deleted.\n", queue[front-1]);
}

void display() {
	int i;
    if(front > rear) {
        printf("Queue is empty.\n");
        return;
    }
      for(i = front; i <= rear; i++){
        printf("%d  ", queue[i]);
    }
    printf("\n");
}
