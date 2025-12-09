#include <stdio.h>

int main(void) {

   /* Type your code here. */
   int userNum, divNum;

   scanf("%d %d", &userNum, &divNum);

   printf("%d ", userNum / divNum );
   printf("%d ", userNum / divNum / divNum);
   printf("%d\n", userNum / divNum / divNum / divNum);

   return 0;
}
