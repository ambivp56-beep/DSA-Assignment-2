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

   struct Node* merge(struct Node *list1, struct Node *list2) {
     struct Node dummy;
     struct Node *tail = &dummy;

     dummy.next = NULL;

     while(list1 != NULL && list2 != NULL) {
      if(list1->data <= list2->data) {
         tail->next = list1;
         list1 = list1->next;
      }
      else {
         tail->next = list2;
         list2 = list2->next;
      }

         tail = tail->next;
     }

    if(list1 != NULL)
       tail->next = list1;
    else
       tail->next = list2;

    return dummy.next;
}

void display(struct Node *head) {
  while(head != NULL) {
    printf("%d ", head->data);
    head = head->next;
  }
}

int main() {
  struct Node *list1 = NULL, *list2 = NULL;
  struct Node *merged;
  struct Node *temp;
  int n, m, i, x;

    printf("Enter number of nodes in List 1: ");
    scanf("%d", &n);

    printf("Enter elements of List 1: ");

    for(i = 0; i < n; i++) {
      scanf("%d", &x);

      if(list1 == NULL)
         list1 = createNode(x);
      else {
         temp = list1;
         while(temp->next != NULL)
            temp = temp->next;
         temp->next = createNode(x);
      }

        }

        printf("Enter number of nodes in List 2: ");
        scanf("%d", &m);

        printf("Enter elements of List 2: ");

        for(i = 0; i < m; i++) {
          scanf("%d", &x);

            if(list2 == NULL)
               list2 = createNode(x);
            else {
               temp = list2;
               while(temp->next != NULL)
                  temp = temp->next;
               temp->next = createNode(x);
            }
        }

        merged = merge(list1, list2);

        printf("Merged Linked List: ");
        display(merged);

        return 0;
    }
