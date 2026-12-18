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

   struct Node* rotateRight(struct Node *head, int k) {
     if(head == NULL || head->next == NULL || k == 0)
        return head;

     struct Node *temp = head;
     int len = 1;

     while(temp->next != NULL) {
       temp = temp->next;
       len++;
     }

     k = k % len;

     if(k == 0)
        return head;

     temp->next = head;

     int steps = len - k;
     struct Node *newLast = head;

    for(int i = 1; i < steps; i++) {
      newLast = newLast->next;
    }

    head = newLast->next;
    newLast->next = NULL;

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
  int n, k, x;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for(int i = 0; i < n; i++) {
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

        printf("Enter k: ");
        scanf("%d", &k);

        head = rotateRight(head, k);

        printf("Rotated Linked List: ");
        display(head);

        return 0;
    }
