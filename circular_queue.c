#include <stdio.h>
#define MAX 5  // maximum size of queue

int queue[MAX];
int front = -1, rear = -1;

// Function to check if queue is full
int isFull() {
    return (front == (rear + 1) % MAX);
}

// Function to check if queue is empty
int isEmpty() {
    return (front == -1);
}

// Function to insert (enqueue) an element
void enqueue(int value) {
    if (isFull()) {
        printf("Queue Overflow! Cannot insert %d\n", value);
    } else {
        if (isEmpty()) {
            front = 0;  // First element to be inserted
        }
        rear = (rear + 1) % MAX; // Move rear circularly
        queue[rear] = value;
        printf("%d inserted into queue.\n", value);
    }
}

// Function to delete (dequeue) an element
void dequeue() {
    if (isEmpty()) {
        printf("Queue Underflow! Nothing to delete.\n");
    } else {
        printf("%d removed from queue.\n", queue[front]);
        if (front == rear) {
            // Only one element was there
            front = rear = -1;
        } else {
            front = (front + 1) % MAX; // Move front circularly
        }
    }
}

// Function to display the queue
void display() {
    if (isEmpty()) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue elements: ");

        // Case 1: Queue has not wrapped around
        if (front <= rear) {
            for (int i = front; i <= rear; i++) {
                printf("%d ", queue[i]);
            }
        }
        // Case 2: Queue has wrapped around (rear is before front)
        else {
            // Print from front to end of array
            for (int i = front; i < MAX; i++) {
                printf("%d ", queue[i]);
            }
            // Then print from beginning to rear
            for (int i = 0; i <= rear; i++) {
                printf("%d ", queue[i]);
            }
        }

        printf("\n");
    }
}

// Main function
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    display();

    dequeue();
    dequeue();

    display();

    enqueue(60);
    enqueue(70);

    display();

    return 0;
}
