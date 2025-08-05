// program in C to find the number occurring odd number of times in an array.
#include <stdio.h>

int main(){
    int i,n,j,count=0;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];
    printf("enter the elements of the array:\n");
    for(i=0; i<n; i++)
    {
        printf("element-%d-",i);
        scanf("%d", &a[i]);
    }
    //find the element occuring odd number of times
    for(i=0; i<n; i++)
    {   count = 0;
        for(j=0; j<n; j++)
        {
            if(i==j)
            continue;
            else if(a[i] == a[j])
            count++;
        }
        if(count%2 == 0)
        printf("%d occurs %d odd number of times.\n", a[i], count+1);
    }
    return 0;
}