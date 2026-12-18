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

   // Check whether two trees are mirror images
   int isMirror(struct Node* a, struct Node* b) {
      if (a == NULL && b == NULL)
         return 1;

       if (a == NULL || b == NULL)
          return 0;

       return (a->data == b->data &&
           isMirror(a->left, b->right) &&
           isMirror(a->right, b->left));
   }

   // Check whether the tree is symmetric
   int isSymmetric(struct Node* root) {
      if (root == NULL)
         return 1;

        return isMirror(root->left, root->right);
    }

    int main() {
      // Example 1: [1,2,2,3,4,4,3]

        struct Node* root = createNode(1);

        root->left = createNode(2);
        root->right = createNode(2);

        root->left->left = createNode(3);
        root->left->right = createNode(4);

        root->right->left = createNode(4);
        root->right->right = createNode(3);

        if (isSymmetric(root))
           printf("true\n");
        else
           printf("false\n");

        return 0;
    }
