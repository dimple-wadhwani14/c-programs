//  program in C to copy the elements of one array into another array.
#include <stdio.h>

int main(){
    int i,n;
    printf("enter the number of elements to be stored in array:");
    scanf("%d", &n);
    int a[n],b[n];

    printf("enter the elements of the array:\n");
    for(i=0; i<n; i++)
    {
        printf("elements - %d-", i);
        scanf("%d", &a[i]);
        b[i] = a[i];

    }
    printf("the elements stored in first array are:\n");
    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\nthe elements copied in second array are:\n");
    for(i=0; i<n; i++)
    {
        printf("%d ", b[i]);
    }
    return 0;
}