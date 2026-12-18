#include <stdio.h>
   #include <string.h>
   int main() {
     char s[30005];
     int stack[30005];
     int top = -1;
     int max = 0;
     int i, len;

     fgets(s, sizeof(s), stdin);
     len = strlen(s);

     if(len > 0 && s[len - 1] == '\n') {
        s[--len] = '\0';
     }

     stack[++top] = -1;

     for(i = 0; i < len; i++) {

       if(s[i] == '(') {
          stack[++top] = i;
       }
       else {
          top--;

         if(top == -1) {
            stack[++top] = i;
         }
         else {
            int current = i - stack[top];

            if(current > max) {
               max = current;
            }

                }
            }
        }

        printf("%d", max);

        return 0;
    }
