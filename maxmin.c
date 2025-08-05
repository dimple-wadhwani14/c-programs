// program in C to find the maximum and minimum elements in an array
#include <stdio.h>

int main(){
    int n,i,j,temp=0,second_largest=0,second_smallest=0;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];

    printf("enter the elements of array:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i=0; i<n; i++)
    {
        if(a[i] > temp)
        temp = a[i];
        }
    
    printf("the maximum element in given array is: %d\n", temp);
    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            if(a[i] < temp && a[i] > a[j]);
            second_largest = a[i];
        }
        
    }
    printf("the second largest element in the given array is: %d\n", second_largest);
    temp = a[0];

    for(i=0; i<n; i++)
    {
        if(a[i] < temp)
        temp = a[i];
    }
    printf("the minimum element in given array is: %d\n", temp);
    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            if(a[i] > temp && a[i] < a[j]);
            second_smallest = a[i];
        }
    }
    printf("the second smallest element in the given array is: %d", second_smallest);
    return 0;
}