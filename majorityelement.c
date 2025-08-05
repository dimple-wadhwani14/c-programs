#include <stdio.h>

int main(){
    int i, j, n, count=0, Count=0, majority;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n],b[n];
    printf("enter the elements of the array\n");
    for(i=0; i<n; i++)
    {
        printf("element-%d-", i);
        scanf("%d", &a[i]);
    }
    //finding majority element
    for(i=0; i<n; i++)
    {
        majority = a[i];
        for(j=0; j<n; j++)
        {
            if(majority == a[j])
            count++;
        }
        b[i] = count;
        count = 0;
    }
    for(i=0; i<n/2; i++)
    printf("%d ", b[i]);
    for(i=0; i<n/2; i++)
    {
        if(b[i] > n/2)
        Count++;
    }
    printf("there are %d majority elements in the given array.", Count);

    return 0;
}