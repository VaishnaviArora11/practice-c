//                                                   Question 5 : Smallest Number

// Input 3 numbers from the user 
// Print the smallest number out of all 3  



#include <stdio.h>

int main(){
    int x, y, z;
    printf("Enter first number : ");
    scanf("%d", &x);
    printf("Enter second number : ");
    scanf("%d", &y);
    printf("Enter third number : ");
    scanf("%d", &z);
    int smallest;
    if (x > y){
        smallest = y;
    } else{
        smallest = x;
    }
    if (smallest > z){
        smallest = z;
    } else {
        smallest = smallest;
    }
    printf("%d", smallest);
}

