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

   struct Node* swapPairs(struct Node *head) {
     struct Node dummy;
     struct Node *prev = &dummy;

       dummy.next = head;

       while(prev->next != NULL && prev->next->next != NULL) {
        struct Node *first = prev->next;
        struct Node *second = first->next;

           first->next = second->next;
           second->next = first;
           prev->next = second;

           prev = first;
       }

       return dummy.next;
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

    printf("Enter elements: ");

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

    head = swapPairs(head);

    printf("After swapping pairs: ");

        display(head);

        return 0;
    }
