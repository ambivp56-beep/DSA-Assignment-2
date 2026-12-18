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

   struct Node *first = NULL, *second = NULL, *prev = NULL;

   // Inorder traversal to find swapped nodes
   void inorder(struct Node* root) {
      if (root == NULL)
         return;

       inorder(root->left);

       if (prev != NULL && prev->data > root->data) {
          if (first == NULL)
             first = prev;

           second = root;
       }

    prev = root;

    inorder(root->right);
}

// Recover the BST
void recoverTree(struct Node* root) {
   first = NULL;
   second = NULL;
   prev = NULL;

    inorder(root);

    if (first != NULL && second != NULL) {
       int temp = first->data;
       first->data = second->data;
       second->data = temp;
    }
}

// Display tree using inorder traversal
void display(struct Node* root) {
   if (root == NULL)
      return;

    display(root->left);
    printf("%d ", root->data);
    display(root->right);
}

int main() {

    // Example 1: [1,3,null,null,2]
    struct Node* root = createNode(1);

    root->left = createNode(3);
    root->left->right = createNode(2);

        printf("Before recovery: ");
        display(root);

        recoverTree(root);

        printf("\nAfter recovery: ");
        display(root);

        return 0;
    }
