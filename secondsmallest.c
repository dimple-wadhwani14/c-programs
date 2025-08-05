//  program in C to find the second smallest element in an array.
#include <stdio.h>

int main(){
    int i, n, smallest, second_smallest;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];
    printf("enter the elements of the array:\n");
    for(i=0; i<n; i++)
    {
        printf("element-%d-", i);
        scanf("%d", &a[i]);
    }
    smallest = a[0];
    for(i=0; i<n; i++)
    {
        if(a[i] < smallest)
        smallest = a[i];
    }
    printf("the smallest element in the given array is: %d\n", smallest);
    second_smallest  = a[1];
    for(i=0; i<n; i++)
    {
        if(a[i] > smallest && a[i] < second_smallest)
        second_smallest = a[i];
    }
    printf("the second smallest element in the given array is: %d", second_smallest);
    return 0;
}