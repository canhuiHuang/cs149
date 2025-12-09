#include <stdio.h>

int main(void) {
   int baseInt;
   int headInt;
   
   /* Type your code here. */
   scanf("%d %d", &baseInt, &headInt);

    int headCount = 1;
    int inc = 1;
   for(int i = 0; i < 7; i++) {

    // Print void or baseInt
    if ( headCount >= 3 && headCount <= 5) {
        for(int j = 0; j < 4; j++) printf("%d", baseInt);
    } else printf("    ");

    // Print headInt
    for(int j = 0; j < headCount; j++) printf("%d", headInt);

    headCount += inc;
    if (headCount == 4) inc = -1;
    printf("\n");
   }

   return 0;
}
