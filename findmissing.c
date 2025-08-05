// program in C to find the missing number in a given array. There are no duplicates in the list.
#include <stdio.h>

int main(){
    int i,n,j,count=0;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n-1];
    printf("enter the elements of array starting from 1 to %d\n", n);
    for(i=0; i<n-1; i++)
    {
        printf("element-%d-",i);
        scanf("%d", &a[i]);
    }
    //find missing number
    for(i=1; i<=n-1; i++)
    {   count = 0;
        for(j=0; j<n-1; j++)
        {
            if(a[j] == i)
            count++;
        }
        if(count == 1)
        continue;
        else
        printf("%d is missing",i);
    }

    return 0;
}