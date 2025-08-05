// program in C to find the second largest element in an array.
#include <stdio.h>

int main(){
    int i,n,largest,second_largest;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];
    printf("enter the elements of array:\n");
    for(i=0; i<n; i++)
    {
        printf("element-%d-",i);
        scanf("%d", &a[i]);
    }
    largest = a[0];
    for(i=0; i<n; i++)
    {
        if(a[i] > largest)
        largest = a[i];
    }
    printf("largest element from the given array is: %d", largest);
    second_largest = a[0];
    for(i=0; i<n; i++)
    {
        if(a[i]<largest && a[i] > second_largest)
        second_largest = a[i];
    }
    printf("the second largest element from the given array is: %d", second_largest);
    return 0;
}