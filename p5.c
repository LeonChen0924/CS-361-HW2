#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

int main() {
    int L1[] = {1, 2, 4};
    int n1 = sizeof(L1)/sizeof(L1[0]);
    int L2[] = {1, 3, 4};
    int n2 = sizeof(L2)/sizeof(L2[0]);

    Node* head1 = NULL;
    Node* tail1 = NULL;

    Node* head2 = NULL;
    Node* tail2 = NULL;

    for(int i = 0; i < n1; i++){
        Node* newNode = createNode(L1[i]);
        if(head1 == NULL){
            head1 = newNode;
            tail1 = newNode;
        }else{
            tail1->next = newNode;
            tail1 = newNode;
        }
    }

    for(int i = 0; i < n2; i++){
        Node* newNode = createNode(L2[i]);
        if(head2 == NULL){
            head2 = newNode;
            tail2 = newNode;
        }else{
            tail2->next = newNode;
            tail2 = newNode;
        }
    }

    Node head3; 
    head3.next = NULL;
    Node* tail3 = &head3;

    while(head1 != NULL && head2 != NULL){
        if(head1->data <= head2->data){
            tail3->next = head1;
            head1 = head1->next;
        }else{
            tail3->next = head2;
            head2 = head2->next;
        }
        tail3 = tail3->next;
    }
    if(head1 != NULL){
        tail3->next = head1;
    }else{
        tail3->next = head2;
    }

    Node* current = head3.next;
    printf("Merged List: ");
    while(current != NULL){
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");

    return 0;
}