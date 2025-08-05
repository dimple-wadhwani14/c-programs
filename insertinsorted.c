// program in C to insert the values in the array (sorted list).
#include <stdio.h>

int main(){
    int i, n, value, temp;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n+1];
    printf("enter the elements of array in ascending order:\n");
    for(i=0; i<n; i++)
    {
        printf("element - %d - ", i);
        scanf("%d", &a[i]);
    }
    printf("enter the value to be inserted in array:");
    scanf("%d", &value);
    printf("the existing array is:\n");
    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]);
    }
    //update array
    for(i=0; i<n+1; i++)
    {
        if(value > a[i] && value < a[i+1])
        {
            temp = a[i+1];
            a[i+1] = value;
            int temp1 = a[i+2];
            a[i+2] =temp;
            a[i+3] = temp1;
        }
    }
    printf("the array after insertion is:\n");
    for(i=0; i<n+1; i++)
    printf("%d ", a[i]);
    return 0;
}