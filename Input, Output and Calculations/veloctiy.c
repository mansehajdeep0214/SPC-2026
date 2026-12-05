#include <stdio.h>
int main()
{
    float u, a, t, s;
    printf("Enter Initial Velocity: ");
    scanf("%f", &u);

    printf("Enter acceleration: ");
    scanf("%f", &a);

    printf("Enter time: ");
    scanf("%f", &t);
   s = (u*t)+(0.5)*(a*t*t);
    printf("Final Distance = %.2f", s);
    return 0;


}