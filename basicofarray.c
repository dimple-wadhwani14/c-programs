//to read elements of array and print the array and also print the array in reverse order
#include <stdio.h>

int main(){
    int arr[5], i;
    printf("enter the elements of array:");

    for(i=0; i<5; i++)//to read
    {
        scanf("%d", &arr[i]);
    }
    printf("\nthe array is:");
    for(i=0; i<5; i++)//to print
    {
       printf("%d, ", arr[i]); 
    }
    printf("\nthe array in reverse order is:");
    for(i=4; i>=0; i--)//to print in reverse order
    {
        printf("%d, ", arr[i]);
    }
    return 0;
}