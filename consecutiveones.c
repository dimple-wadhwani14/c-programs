//program in c to print the largest number of consecutive ones in an array
// #include <stdio.h>

// int main(){
//     int a[7] = {0,1,1,1,0,1,1},i,largest,count=0,sum;
//     int b[7/2],j=0;
//     for(i=0; i<7; i++)
//     {   sum = 0;
//         count = 0;
//         if(a[i] == 1)
//         {count++;
//         sum = count;}
//         j=0;
//          b[j] = sum;
//             j++;
//     }
//     for(i=0; i<7/2; i++)
//     {
//         int largest =b[0];
//         if(b[i] > largest)
//         b[i] = largest;
//     }
//     printf("the largest number of consecutive ones are %d", largest);
//     return 0;
// }
#include<stdio.h>

int main(){
    int a[7] = {0,1,1,1,0,1,1}, i,j,b[3], largest, count = 0, sum,cons;
    for(j=0; j<3;j++)
    {
        for(i=0; i<7; i++)
        {
            if(a[i] == 1)
            {
            sum = count++;
            largest = sum;
            }
            b[j] = largest;
        }
        
    }
    for(i=0; i<3; i++)
    {
        cons = b[i];
        for(j=0; j<3; j++)
        {
            if(b[j] > cons)
            cons = b[j];
        }
    }
    return 0;
}