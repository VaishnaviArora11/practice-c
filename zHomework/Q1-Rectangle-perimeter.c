//                                                   Question 1 : Perimeter of a Rectangle

// Input Length and Breadth from user
// Calculate and Print the perimeter of the rectangle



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

