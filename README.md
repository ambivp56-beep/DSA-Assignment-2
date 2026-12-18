# DSA Assignment 2 – C Programs

This repository contains 15 C programs arranged in assignment order. Each program is stored in a separate `.c` file.

## Program Index

| File | Topic |
|---|---|
| `pgm1.c` | Valid Parentheses |
| `pgm2.c` | Longest Valid Parentheses |
| `pgm3.c` | Merge Two Sorted Linked Lists |
| `pgm4.c` | Swap Nodes in Pairs |
| `pgm5.c` | Rotate Linked List |
| `pgm6.c` | Remove Duplicates from Sorted Linked List |
| `pgm7.c` | Binary Tree Inorder Traversal |
| `pgm8.c` | Count Unique Binary Search Trees |
| `pgm9.c` | Generate All Unique Binary Search Trees |
| `pgm10.c` | Symmetric Binary Tree |
| `pgm11.c` | Same Binary Tree |
| `pgm12.c` | Recover Binary Search Tree |
| `pgm13.c` | Binary Tree Level Order Traversal |
| `pgm14.c` | Sliding Window Maximum |
| `pgm15.c` | Longest Subarray with Absolute Difference Limit |

---

## PGM 1 – Valid Parentheses

**Question:**  
Given a string containing only the characters `(`, `)`, `{`, `}`, `[` and `]`, determine whether the input string is valid.

A string is valid when:
- Every opening bracket is closed by the same type of bracket.
- Brackets are closed in the correct order.
- Every closing bracket has a matching opening bracket.

**Explanation:**  
The program uses a stack to keep track of opening brackets. When an opening bracket is found, it is pushed onto the stack. When a closing bracket is found, it is compared with the top element. If the types match, the opening bracket is removed. If they do not match, or there is no opening bracket available, the string is invalid. At the end, the string is valid only if the stack is empty.

**File:** `pgm1.c`

## PGM 2 – Longest Valid Parentheses

**Question:**  
Given a string containing only `(` and `)`, find the length of the longest valid (well-formed) parentheses substring.

**Explanation:**  
The program uses a stack of indices. It initially stores `-1` as a base index. For every opening parenthesis, its index is pushed. For a closing parenthesis, the top index is removed. If the stack becomes empty, the current index is stored as the new base. Otherwise, the length of the valid substring ending at the current position is calculated using the difference between the current index and the index at the top of the stack. The maximum length is updated throughout the traversal.

**File:** `pgm2.c`

## PGM 3 – Merge Two Sorted Linked Lists

**Question:**  
Given the heads of two sorted linked lists, merge them into one sorted linked list. The merged list must contain all the original nodes, with their links rearranged so that the values are in non-decreasing order. Return the head of the merged linked list.

**Explanation:**  
The program uses a temporary dummy node and a tail pointer to build the merged list. It compares the current nodes of both lists and links the smaller node to the merged list. The pointer of the selected list is advanced, and the tail moves forward. When one list becomes empty, the remaining nodes of the other list are attached to the result.

**File:** `pgm3.c`

## PGM 4 – Swap Nodes in Pairs

**Question:**  
Given a linked list, swap every two adjacent nodes and return its head. The node values must not be modified; only the links between nodes may be changed.

**Explanation:**  
The program uses a dummy node before the head to simplify pointer updates. It takes two adjacent nodes at a time, changes their `next` pointers to reverse their order, and connects the previous part of the list to the swapped pair. The pointer then moves to the end of the swapped pair. If one node remains without a pair, it stays in its original position.

**File:** `pgm4.c`

## PGM 5 – Rotate Linked List

**Question:**  
Given the head of a linked list, rotate the list to the right by `k` places.

**Explanation:**  
The program first calculates the length of the linked list and finds its last node. It reduces `k` using the list length so that unnecessary full rotations are avoided. The last node is temporarily connected to the head to form a circular list. The program then finds the new last node, sets the node after it as the new head, and breaks the circular link.

**File:** `pgm5.c`

## PGM 6 – Remove Duplicates from Sorted Linked List

**Question:**  
Given the head of a sorted linked list, delete all duplicates so that each element appears only once. Return the sorted linked list.

**Explanation:**  
Because the list is sorted, duplicate values appear next to each other. The program compares each node with its next node. If their values are equal, the next node is bypassed and freed. Otherwise, the traversal moves to the next node. This continues until the end of the list is reached.

**File:** `pgm6.c`

## PGM 7 – Binary Tree Inorder Traversal

**Question:**  
Given the root of a binary tree, return the inorder traversal of its nodes' values.

**Explanation:**  
The program performs recursive inorder traversal. It first visits the left subtree, then prints the current node's value, and finally visits the right subtree. This follows the order **Left → Root → Right**.

**File:** `pgm7.c`

## PGM 8 – Count Unique Binary Search Trees

**Question:**  
Given an integer `n`, return the number of structurally unique binary search trees (BSTs) that can be formed using exactly `n` nodes with unique values from `1` to `n`.

**Explanation:**  
The program uses dynamic programming. `dp[i]` stores the number of unique BSTs that can be formed using `i` nodes. For each possible root value, the nodes smaller than the root form the left subtree and the larger values form the right subtree. The number of trees for that root is the product of the possible left and right subtree counts. These values are added to calculate `dp[i]`.

**File:** `pgm8.c`

## PGM 9 – Generate All Unique Binary Search Trees

**Question:**  
Given an integer `n`, generate all structurally unique binary search trees containing exactly `n` nodes with unique values from `1` to `n`. The trees may be returned in any order.

**Explanation:**  
The program uses recursion to try every value in a range as the root. For each selected root, it recursively generates all possible left subtrees and right subtrees. It combines each left subtree with each right subtree to create distinct BSTs. Tree-cloning and memory-release functions are used to manage separate tree copies and allocated memory.

**File:** `pgm9.c`

## PGM 10 – Symmetric Binary Tree

**Question:**  
Given the root of a binary tree, determine whether the tree is a mirror of itself, meaning that it is symmetric around its center.

**Explanation:**  
The program checks whether the left and right subtrees are mirror images. Two nodes must have equal values, the left child of the first tree must match the right child of the second tree, and the right child of the first must match the left child of the second. The comparison is performed recursively. An empty tree is considered symmetric.

**File:** `pgm10.c`

## PGM 11 – Same Binary Tree

**Question:**  
Given the roots of two binary trees, determine whether the trees are the same. Two trees are the same if they are structurally identical and corresponding nodes contain equal values.

**Explanation:**  
The program compares the two trees recursively. If both current nodes are `NULL`, that part matches. If only one is `NULL`, the trees are different. Otherwise, their values must be equal, and both their left subtrees and right subtrees must also be the same.

**File:** `pgm11.c`

## PGM 12 – Recover Binary Search Tree

**Question:**  
A binary search tree has exactly two nodes whose values were swapped by mistake. Recover the tree without changing its structure.

**Explanation:**  
The inorder traversal of a valid BST produces values in sorted order. The program performs inorder traversal and compares each node with the previously visited node to identify ordering violations. It records the two misplaced nodes and swaps their values after traversal. The tree's links and structure remain unchanged.

**File:** `pgm12.c`

## PGM 13 – Binary Tree Level Order Traversal

**Question:**  
Given the root of a binary tree, return the level order traversal of its nodes' values, from left to right, level by level.

**Explanation:**  
The program uses a queue to perform breadth-first traversal. It inserts the root into the queue. For each level, it processes the number of nodes currently in the queue, prints their values, and adds their non-null left and right children. Repeating this process visits the tree one level at a time.

**File:** `pgm13.c`

## PGM 14 – Sliding Window Maximum

**Question:**  
Given an integer array and a window of size `k` that moves from the left side of the array to the right by one position at a time, find the maximum value in every window.

**Explanation:**  
The program uses a deque that stores array indices. Indices that fall outside the current window are removed from the front. Indices whose values are smaller than or equal to the current value are removed from the rear, because they cannot be the maximum while the current value remains in the window. Once a complete window is formed, the value at the front index is the maximum.

**File:** `pgm14.c`

## PGM 15 – Longest Subarray with Absolute Difference Limit

**Question:**  
Given an integer array `nums` and an integer `limit`, find the length of the longest non-empty subarray such that the absolute difference between every pair of elements in the subarray is less than or equal to `limit`.

**Explanation:**  
The program uses a sliding window and two deques. One deque maintains indices in decreasing order of their values to track the maximum. The other maintains indices in increasing order to track the minimum. If the difference between the current maximum and minimum exceeds `limit`, the left side of the window is moved forward until the condition is satisfied. The program records the maximum valid window length.

**File:** `pgm15.c`

---

## How to Compile and Run

Make sure GCC is installed on your system.

Compile an individual program:

```bash
gcc pgm1.c -o pgm1
```

Run it on Linux or Ubuntu:

```bash
./pgm1
```

Replace `pgm1.c` and `pgm1` with the required program number.

## GitHub Upload

From inside the extracted project folder, run:

```bash
git init
git add .
git commit -m "Add DSA Assignment 2 C programs"
git branch -M main
git remote add origin YOUR_GITHUB_REPOSITORY_URL
git push -u origin main
```

Replace `YOUR_GITHUB_REPOSITORY_URL` with the URL of your GitHub repository.

---

**Note:** The individual C source files contain program code only. The assignment questions and explanations are documented here in this README.
