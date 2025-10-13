#include <stdio.h>
#define MAX 5

int stack[MAX];
int top=-1;

void push(int value){
    if (top == MAX-1){
        printf("stack is full");
    }else{
        top= top+1;
        stack[top]=value;
        printf("%d pushed to stack\n",value);
    }

}

void pop(){
    if (top==-1){
        printf("stack is empty");
    }else{
        printf("%d popped from stack\n",stack[top]);
        top--;
    }
}

void display(){
    if (top== -1){
        printf("stack is empty\n");

    }else{
        printf("stack elements from top to bottom\n");
        for (int i=top;i>=0;i--){
            printf("%d",stack[i]);
        }
        printf("\n");
    }
}

int main(){
    push(10);
    push(20);
    push(30);
    display();

    pop();
    display();

    push(40);
    push(50);
    push(60);
    display;

    return 0;
}