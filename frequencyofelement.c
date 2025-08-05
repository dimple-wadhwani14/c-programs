// program in C to count the frequency of each element of an array.
#include <stdio.h>

int main(){
    int n,i,j=0,count;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];

    printf("enter the elements of the array:\n");
    for(i=0; i<n; i++)
    {
        printf("element-%d-",i);
        scanf("%d", &a[i]);
    }

    printf("frequency of each element of the array is:\n");
    for(i=0; i<n; i++)
    {   count = 0;
        for(j=0; j<n; j++)
        {
            if(a[i] == a[j])
            count++;
        }
        printf("%d occurs %d times\n", a[i],count);

    }
    return 0;
}