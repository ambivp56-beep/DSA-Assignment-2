#include <stdio.h>
    int main() {
      int n, i, j;
      int dp[20] = {0};

        printf("Enter the number of nodes: ");
        scanf("%d", &n);

        dp[0] = 1;
        dp[1] = 1;

        for(i = 2; i <= n; i++) {
          for(j = 1; j <= i; j++) {
             dp[i] += dp[j-1] * dp[i-j];
          }
        }

        printf("Number of unique BSTs: %d", dp[n]);

        return 0;
    }
