//                                                   Question 6 : Armstrong of a Number

// Input a number from the user 
// Print the Armstrong of the number
// Hint: 
//      armstrong is the sum of cube of its digits  



#include <stdio.h>

int main(){
    int num, a, b, c;
    printf("Enter a 3 digit number : ");
    scanf("%d", &num);
    a = num / 100;
    b = (num / 10) % 10;
    c = num % 10;
    int armstrong = (a * a * a) + (b * b * b) + (c * c * c);
    printf("%d", armstrong);
}
