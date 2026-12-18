#include <stdio.h>
   #include <stdlib.h>

   struct Node {
      int data;
      struct Node *left, *right;
   };

   struct Node* createNode(int data) {
     struct Node* newNode =
       (struct Node*)malloc(sizeof(struct Node));

       newNode->data = data;
       newNode->left = NULL;
       newNode->right = NULL;

       return newNode;
   }

   // Level order traversal using queue
   void levelOrder(struct Node* root) {
      if (root == NULL) {
         printf("[]");
         return;
      }

       struct Node* queue[2000];
       int front = 0, rear = 0;

       queue[rear++] = root;

       printf("[");

       while (front < rear) {
        int count = rear - front;

        printf("[");

        for (int i = 0; i < count; i++) {
          struct Node* current = queue[front++];

            printf("%d", current->data);

            if (i < count - 1)
               printf(",");

            if (current->left != NULL)
               queue[rear++] = current->left;

            if (current->right != NULL)
               queue[rear++] = current->right;
        }

        printf("]");

        if (front < rear)
           printf(",");
    }

    printf("]\n");
}

int main() {

    // Example 1: [3,9,20,null,null,15,7]

    struct Node* root = createNode(3);

    root->left = createNode(9);
    root->right = createNode(20);

    root->right->left = createNode(15);
    root->right->right = createNode(7);

        printf("Level Order Traversal: ");
        levelOrder(root);

        return 0;
    }
