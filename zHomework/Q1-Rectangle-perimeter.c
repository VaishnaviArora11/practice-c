//                                                   Question 1 : Perimeter of a Rectangle

// Write a Function 
// Convert all the lowercase vowels to uppercase
// print the string



#include <stdio.h>

int main(){
    float length;
    float breadth;
    printf("Enter the desired Length : ");
    scanf("%f", &length);
    printf("Enter the desired Breadth : ");
    scanf("%f", &breadth);
    float perimeter_ofrect = 2 * (length + breadth);
    printf("%f", perimeter_ofrect);
    return 0; 
}

