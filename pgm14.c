#include <stdio.h>
   void maxSlidingWindow(int nums[], int n, int k) {
     int deque[100000];
     int front = 0, rear = -1;

       printf("Output: [");

       for (int i = 0; i < n; i++) {

           // Remove elements outside the window
           while (front <= rear && deque[front] <= i - k)
              front++;

           // Remove smaller elements from the rear
           while (front <= rear &&
                nums[deque[rear]] <= nums[i])
              rear--;

           // Insert current index
           deque[++rear] = i;

           // Print maximum for each complete window
           if (i >= k - 1) {
              printf("%d", nums[deque[front]]);

               if (i < n - 1)
                  printf(", ");
           }
       }

       printf("]\n");
   }

    int main() {
      int nums[] = {1, 3, -1, -3, 5, 3, 6, 7};
      int n = sizeof(nums) / sizeof(nums[0]);
      int k = 3;

        maxSlidingWindow(nums, n, k);

        return 0;
    }
