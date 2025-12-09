#include <stdio.h>
#include <math.h>  

int main(void) {
   double x;
   double y;
   double z;

   /* Type your code here. Note: Include the math library above first. */
    scanf("%lf %lf %lf", &x,&y,&z);

    double res1 = pow(x,z);
    double res2 = pow(x,pow(y,2));
    double res3 = fabs(y);
    double res4 = sqrt(pow(x*y,z));

    printf("%0.2lf %0.2lf %0.2lf %0.2lf\n", res1, res2, res3, res4);

   return 0;
}
