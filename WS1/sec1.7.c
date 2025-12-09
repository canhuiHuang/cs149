#include <stdio.h>

int main(void) {
   int userNum;
   
   printf("Enter integer:\n");
   scanf("%d", &userNum);
   /* Type your code here. */
   printf("You entered: "); printf("%d\n", userNum);
    
   printf("%d", userNum); printf(" squared is "); printf("%d\n", userNum*userNum);

   printf("And ");
   printf("%d", userNum); printf(" cubed is "); printf("%d", userNum*userNum*userNum);
   printf("!!\n");

    int userNum2;
   printf("Enter another integer:\n");
   scanf("%d", &userNum2);
   printf("%d", userNum); printf(" + "); printf("%d", userNum2); printf(" is "); 
   printf("%d\n", userNum + userNum2);
   printf("%d", userNum); printf(" * "); printf("%d", userNum2); printf(" is "); 
   printf("%d\n", userNum * userNum2);
   return 0;
}