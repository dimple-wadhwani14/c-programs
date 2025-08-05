// program in C to count the total number of duplicate elements in an array.
#include <stdio.h>

int main(){
    int i,n,j,count=0,totalduplicate=0;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];
    int visited[n];
    printf("enter the elemets of the array:\n");
    for(i=0; i<n; i++)
    {
        printf("element-%d-",i);
        scanf("%d", &a[i]);
    }
    //finding duplicate elements
    for(i=0; i<n; i++)
    {   if(visited[i]==1)
        continue;
        count = 0;
        for(j=i+1; j<n; j++)
        {
            if(a[i] == a[j])
            count++;
            visited[j] = 1;
        }
    totalduplicate += count;
    }
    printf("total duplicate elements are:%d",totalduplicate );
    return 0;
}