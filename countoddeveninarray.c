//program to read an array of 10 ingtegers and count total no. of odd and even integers
#include <stdio.h>

int main(){
    int a[10],i,even=0,odd=0,j,k;
    printf("enter the elements of array:");
    for(i=0; i<10; i++)
    {
        scanf("%d", &a[i]);
        if(a[i]%2==0)
        {
           j= even++;
        }
        else
        {
            k = odd++;
        }
    }
    printf("the total number of even values are:%d", even);
    printf("the total number of odd values are:%d", odd);
    return 0;
}