#include <stdio.h>
   int longestSubarray(int nums[], int n, int limit) {
     int maxDeque[100000];
     int minDeque[100000];

     int maxFront = 0, maxRear = -1;
     int minFront = 0, minRear = -1;

     int left = 0;
     int maxLength = 0;

     for (int right = 0; right < n; right++) {

       // Maintain decreasing order in maxDeque
       while (maxFront <= maxRear &&
           nums[maxDeque[maxRear]] < nums[right])
          maxRear--;

       maxDeque[++maxRear] = right;

       // Maintain increasing order in minDeque
       while (minFront <= minRear &&
           nums[minDeque[minRear]] > nums[right])
          minRear--;

       minDeque[++minRear] = right;

       // Shrink window if difference exceeds limit
       while ((long long)nums[maxDeque[maxFront]] -
           nums[minDeque[minFront]] > limit) {

         if (maxDeque[maxFront] == left)
            maxFront++;

                if (minDeque[minFront] == left)
                   minFront++;

                left++;
            }

            // Update maximum window length
            int length = right - left + 1;

            if (length > maxLength)
               maxLength = length;
        }

        return maxLength;
    }

    int main() {
      int nums[] = {8, 2, 4, 7};
      int n = sizeof(nums) / sizeof(nums[0]);
      int limit = 4;

        printf("Output: %d\n",
            longestSubarray(nums, n, limit));

        return 0;
    }
