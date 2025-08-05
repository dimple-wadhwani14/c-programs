//program to print the largest number of consecutive ones in an array
#include <stdio.h>

int main(){
    int a[7] = {0,1,1,1,0,1,1},i,largest,count=0,sum;
    int b[7/2],j=0;
    for(i=0; i<7; i++)
    {   sum = 0;
        count = 0;
        if(a[i] == 1)
        {count++;
        sum = count;}
        j=0;
         b[j] = sum;
            j++;
    }
    for(i=0; i<7/2; i++)
    {
        int largest =b[0];
        if(b[i] > largest)
        b[i] = largest;
    }
    printf("the largest number of consecutive ones are %d", largest);
    return 0;
}