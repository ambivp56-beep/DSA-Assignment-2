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

   // Check whether two trees are identical
   int isSameTree(struct Node* p, struct Node* q) {

       // Both nodes are NULL
       if (p == NULL && q == NULL)
          return 1;

       // Only one node is NULL
       if (p == NULL || q == NULL)
          return 0;

       // Compare values and left and right subtrees
       return (p->data == q->data &&
           isSameTree(p->left, q->left) &&
           isSameTree(p->right, q->right));
   }

    int main() {

        // First tree: [1,2,3]
        struct Node* p = createNode(1);
        p->left = createNode(2);
        p->right = createNode(3);

        // Second tree: [1,2,3]
        struct Node* q = createNode(1);
        q->left = createNode(2);
        q->right = createNode(3);

        if (isSameTree(p, q))
           printf("true\n");
        else
           printf("false\n");

        return 0;
    }
