#include <stdio.h>
   #include <stdlib.h>
   struct Node {
      int data;
      struct Node *next;
   };

   struct Node* createNode(int data) {
     struct Node *newNode = malloc(sizeof(struct Node));
     newNode->data = data;
     newNode->next = NULL;
     return newNode;
   }

   struct Node* removeDuplicates(struct Node *head) {
     struct Node *temp = head;

       while(temp != NULL && temp->next != NULL) {
         if(temp->data == temp->next->data) {
            struct Node *duplicate = temp->next;
            temp->next = duplicate->next;
            free(duplicate);
         }
         else {
            temp = temp->next;
         }
       }

       return head;
   }

   void display(struct Node *head) {
     while(head != NULL) {
       printf("%d", head->data);

        if(head->next != NULL)
           printf(" -> ");

        head = head->next;
    }
}

int main() {
  struct Node *head = NULL, *temp;
  int n, i, x;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter sorted elements: ");

    for(i = 0; i < n; i++) {
      scanf("%d", &x);

        if(head == NULL)
           head = createNode(x);
        else {
           temp = head;

            while(temp->next != NULL)
             temp = temp->next;

            temp->next = createNode(x);
        }
    }

    head = removeDuplicates(head);

    printf("Linked List after removing duplicates: ");
    display(head);

    return 0;
}
