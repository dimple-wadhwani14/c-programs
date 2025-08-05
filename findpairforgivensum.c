#include <stdio.h>

int main(){
    int i, n, j, sum, sum1 =0, sum2 =0;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];
    printf("enter the %d elements of array:\n",n);
    for(i=0; i<n; i++)
    {
        printf("element-%d-",i);
        scanf("%d", &a[i]);
    }
    printf("enter the sum:");
    scanf("%d", &sum);
    for(i=0; i<n;i++)
    {
        for(j=0; j<n; j++)
        {
            if(a[i] + a[j] == sum)
            {
                sum1 = a[i];
                sum2 = a[j];
                printf("the possible pair for the given sum found is %d and %d\n", sum1, sum2);
            }
        }
    }
    if(sum1 == 0 && sum2 == 0)
    printf("no pair found for the given sum!");
    // else
    // printf("the pair for the given sum found is %d and %d", sum1, sum2);
    return 0;
}