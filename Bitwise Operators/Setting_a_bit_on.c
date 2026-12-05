
#include <stdio.h>

int main()
{
    int n,i ;
    printf("Enter the number");
    scanf("%d",&n);

    printf("enter thr bit ");
    scanf("%d",&i);

    int final = (n|(1<<i));
    printf("%d", final);
    return 0;
}