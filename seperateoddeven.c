// program in C to separate odd and even integers into separate arrays.
#include <stdio.h>

int main(){
    int n,i,j;
    printf("enter the size of the array:");
    scanf("%d", &n);
    int a[n];

printf("enter the elements of the array:\n");
for(i=0; i<n; i++)
{
    scanf("%d", &a[i]);
}
int even=0,odd=0;
for(i=0; i<n; i++)//to find size of even and odd array
{
    if(a[i]%2 == 0)
    even++;
    else
    odd++;
}
int e[even], o[odd];
printf("the elements in even array are:\n");
for(j=0; j<n; j++)
{
    for(i=0; i<even; i++)
    {
        if(a[j] % 2 == 0)
        printf("%d ", a[j]);
    }
}

    return 0;
}