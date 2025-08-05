//  program in C to delete an element at a desired position from an array.
#include <stdio.h>

int main(){
    int n,i,pos;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];
    printf("enter the elements of array:\n");
    for(i=0; i<n; i++)
    {
        printf("element - %d-", i);
        scanf("%d", &a[i]);
    }
    printf("array before deletion is:\n");
    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\nenter the position from which element must be deleted: ");
    scanf("%d", &pos);
    // for(i=0; i<n; i++)
    // {
    //     if(i == pos-1)
    //     {
    //         continue;
    //     }
    //     else
    //     b[i] = a[i];
    // }
    // printf("the array after deletion is:");
    // for(i=0; i<n; i++)
    // {
    //     printf("%d ", b[i]);
    // }
    for(i=pos; i<n; i++)
    {
        a[i--] = a[i];
        a[i] = a[i++];
    }
    printf("the array after deletion is:\n");
    for(i=0; i<n; i++)
    printf("%d ",a[i]);

    return 0;
}