#include <stdio.h>
   #include <stdlib.h>
   struct TreeNode {
      int val;
      struct TreeNode *left;
      struct TreeNode *right;
   };

   struct TreeList {
      struct TreeNode **trees;
      int count;
   };

   struct TreeNode* createNode(int val) {
     struct TreeNode *node =
       (struct TreeNode*)malloc(sizeof(struct TreeNode));

     node->val = val;
     node->left = NULL;
     node->right = NULL;

     return node;
   }
   struct TreeNode* cloneTree(struct TreeNode *root) {
     if (root == NULL)
        return NULL;

     struct TreeNode *copy = createNode(root->val);
     copy->left = cloneTree(root->left);
     copy->right = cloneTree(root->right);

     return copy;
   }
   void freeTree(struct TreeNode *root) {

  if (root == NULL)
     return;

  freeTree(root->left);
  freeTree(root->right);
  free(root);
}
struct TreeList generateTrees(int start, int end) {
  struct TreeList result;
  result.trees = NULL;
  result.count = 0;

  if (start > end) {
     result.trees =
       (struct TreeNode**)malloc(sizeof(struct TreeNode*));
     result.trees[0] = NULL;
     result.count = 1;
     return result;
  }

  int capacity = 0;

  for (int i = start; i <= end; i++) {
    struct TreeList leftList = generateTrees(start, i - 1);
    struct TreeList rightList = generateTrees(i + 1, end);

    for (int j = 0; j < leftList.count; j++) {
      for (int k = 0; k < rightList.count; k++) {

        struct TreeNode *root = createNode(i);

        root->left = cloneTree(leftList.trees[j]);
        root->right = cloneTree(rightList.trees[k]);

        if (result.count == capacity) {
           capacity = (capacity == 0) ? 4 : capacity * 2;
           result.trees = (struct TreeNode**)realloc(
              result.trees,

                       capacity * sizeof(struct TreeNode*)
                  );
              }

              result.trees[result.count++] = root;
          }
        }
        for (int j = 0; j < leftList.count; j++)
          freeTree(leftList.trees[j]);

        for (int k = 0; k < rightList.count; k++)
          freeTree(rightList.trees[k]);

        free(leftList.trees);
        free(rightList.trees);
    }

    return result;
}

void preorder(struct TreeNode *root) {
  if (root == NULL) {
     printf("# ");
     return;
  }

    printf("%d ", root->val);
    preorder(root->left);
    preorder(root->right);
}

int main() {
  int n;

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 1 || n > 8) {

            printf("Enter n between 1 and 8.\n");
            return 0;
        }

        struct TreeList result = generateTrees(1, n);

        printf("\nTotal unique BSTs: %d\n", result.count);

        for (int i = 0; i < result.count; i++) {
          printf("Tree %d: ", i + 1);
          preorder(result.trees[i]);
          printf("\n");
        }
        for (int i = 0; i < result.count; i++)
          freeTree(result.trees[i]);

        free(result.trees);

        return 0;
    }
