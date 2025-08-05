//  program in C to sort the elements of the array in descending order.
#include <stdio.h>

int main(){
    int n,i,j,temp;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];
    printf("enter the elements of the array:\n");
    for(i=0; i<n; i++)
    scanf("%d", &a[i]);

    printf("the elements of the array in descending order is:");
    for(i=0; i<n; i++)
    {
        for(j=0; j<n-1; j++)
        {
            if(a[j] < a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    for(i=0; i<n; i++)
    printf("%d ", a[i]);
    return 0;
}