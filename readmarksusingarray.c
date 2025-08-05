//program to read marks of 5 students and calculate their sum and average using arrays
#include <stdio.h>

int main(){
    int a[5], i, sum=0;
    float average;
    printf("enter your marks:");
    for(i=0; i<5; i++)
    {
        printf("student %d:", i);
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("\nthe sum is %d", sum);
    average = (float)sum/5;
    printf("\nthe average is %f", average);
    return 0;
}