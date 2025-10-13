#include <stdio.h>
#include <stdlib.h>
 //define structure
 struct Node {
    int data;          // data part
    struct Node* next;  // pointer to next node
 };

 //head pointer -- point to the firs node of the list
 struct Node* head = NULL;

 // function to creat new node dyanmically
 struct Node* createNode(int value){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;  
    return newNode;

 }

void insertAtBeginning(int value){
    struct Node*newNode= createNode(value);

    //new node points to current head
    newNode->next = head;

    //move head to point the new node
    head=newNode;

    printf("%d inserted at the begining \n",value);
}


void insertAtEnd(int value){
    struct Node*newNode=createNode(value);

    //if list is empty make new node head
    if (head == NULL){
        head = newNode;
        printf("%d inserterd at the end \n",value);
    }

    //otherwise traverse to the last node
    struct Node*temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    //link last node to newNode
    temp->next=newNode;
    printf("iserted at the end");
}

void insertAtPosition(int value,int position){
    struct Node*newNode=createNode(value);
     //case1 insert at begining
     if (position==1){
        newNode->next=head;
        head = newNode;
        printf("inserted");
     }

     struct Node*temp=head;
     int i;
     // traverse to the position-1'th node
     for (i=1;i<position-1 && temp!=NULL;i++)
        temp = temp->next;
     //if psition is invalid
     if (temp==NULL){
        printf("invalid position");
        free(newNode);
        return;
     }
     //insert node
     newNode->next=temp->next;
     temp->next=newNode;
     printf("inseted at position");
}

void deleteAtBegining(){
    if (head == NULL){
        printf("empth");
        return;
    }

    struct Node*temp=head;
    head=head->next; // move head to nextnode
    printf("deleted");
    free(temp);  //free memory of deleted node
} 

void deleteFromEnd(){
    if (head==NULL){
        printf("empty");
        return;
    }

    struct Node*temp=head;
    struct Node*prev=NULL;

    // traverse to the last node
    while(temp->next!=NULL){
        prev = temp;
        temp=temp->next;
    }

    //if there is only one node
    if (prev==NULL)
        head=NULL;
    else
        prev->next=NULL;
    printf("deleted");
    free(temp);
}


void deleteByValue(int value){
    if (head==NULL){
        printf("empty");
        return;
    }

    struct Node*temp=head;
    struct Node*prev=NULL;
    //case1 head node holds the value
    if (temp!=NULL && temp->data == value){
        head = temp->next;
        free(temp);
        printf("delted the value");
        return;
    }

    //search for node with given value
    while (temp != NULL && temp->next != value){
        prev=temp;
        temp=temp->next;
    }

    // if value not found
    if (temp == NULL){
        printf("value not found");
        return;
    }
    //unlik the node
    prev->next=temp->next;
    free (temp);
    printf("delete from the list");
}

void display(){
    if (head == NULL){
        printf("list is empy");
        return;

    }

    struct Node*temp=head;
    printf("linkdlist");
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

void countNode(){
    int count=0;
    struct Node*temp=head;

    while (temp!=head){
        count++;
        temp=temp->next;
    }
    printf("count equal to %d",count);
    
}

int main(){
    int choice,value,position;
    while(1){
        printf("\n===== Singly Linked List Menu =====\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete by Value\n");
        printf("7. Display List\n");
        printf("8. Count Nodes\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice){
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtBeginning(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtEnd(value);
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &value);
                printf("Enter position: ");
                scanf("%d", &position);
                insertAtPosition(value, position);
                break;

            case 4:
                deleteFromBeginning();
                break;

            case 5:
                deleteFromEnd();
                break;

            case 6:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                deleteByValue(value);
                break;

            case 7:
                displayList();
                break;

            case 8:
                countNodes();
                break;

            case 9:
                printf("Exiting program...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");

        }

    }
    return 0;

}

