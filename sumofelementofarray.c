// program in C to find the sum of all elements of the array.
#include <stdio.h>

int main(){
    int i,n,sum=0;
    printf("enter the number of elements to be stored in array:");
    scanf("%d", &n);
    int a[n];//array is declared later after user has entered the value of n

    for(i=0; i<n; i++)
    {
        printf("element - %d: ", i);
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("the sum of all the elements of array is: %d", sum);

    return 0;
}