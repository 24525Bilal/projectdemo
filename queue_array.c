#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value){
    if (rear==MAX-1){
        printf("stack is full");
    }else{
        if (front == -1){   //queue empty intially
            front = 0;      // set front to first position
        }
        rear++;             // move rear one step ahead
        queue[rear] = value; //storing the new value
        printf("%d inserted into queue.\n",value);
    }
}

void dequeue() {
    if (front==-1 && rear == -1){     // we can also check emptyness 
        printf("queue is empty\n");   //like if (front == -1 || front > rear)
    }else {                            // then in else we can give the deletion
        if (rear==front){  //single element condition 
        printf("%d deleted from queue",queue[front]);
        front=rear=-1;
        }else{

        printf("%d removed from queue\n");
        front++;
        }
    }
}

void display(){
    if (front==-1 && rear==-1){
        printf("queue is empty");
    }else{
        for (int i=front;i<=rear;i++){
            printf("%d ",queue[i]);
        }
    }   printf("\n");
}

int main(){
     
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    dequeue();
    display();

    enqueue(40);
    enqueue(50);
    enqueue(60); // This will cause overflow
    display();

    return 0;
}