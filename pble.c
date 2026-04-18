#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = x;
}

int dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow\n");
        return -1;
    }
    return queue[front++];
}

void push(int x) {
    enqueue(x);
    int size = rear - front + 1;

    for (int i = 0; i < size - 1; i++) {
        enqueue(dequeue());
    }
}

int pop() {
    return dequeue();
}

int top() {
    if (front == -1 || front > rear) {
        printf("Stack is empty\n");
        return -1;
    }
    return queue[front];
}

int isEmpty() {
    return (front == -1 || front > rear);
}

int main() {
    int choice, value;

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Top\n4. Check Empty\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                if (!isEmpty())
                    printf("Popped: %d\n", pop());
                else
                    printf("Stack is empty\n");
                break;

            case 3:
                if (!isEmpty())
                    printf("Top element: %d\n", top());
                else
                    printf("Stack is empty\n");
                break;

            case 4:
                if (isEmpty())
                    printf("Stack is empty\n");
                else
                    printf("Stack is not empty\n");
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}