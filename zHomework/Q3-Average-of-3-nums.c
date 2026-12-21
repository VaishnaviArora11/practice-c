//                                                   Question 3 : Average of 3 Numbers

// Input 3 numbers from user
// Calculate and Print the average of three number



#include <stdio.h>

int main(){
    int x, y, z;
    printf("Enter first number : ");
    scanf("%d", &x);
    printf("Enter second number : ");
    scanf("%d", &y);
    printf("Enter third number : ");
    scanf("%d", &z);
    float average = (x + y + z) / 3;
    printf("The average is : %f", average);
}

