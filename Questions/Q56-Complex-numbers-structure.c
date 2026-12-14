//                                                   Question 56 : Complex Numbers Structure

// Write a Structure to store Complex Numbers
// Use arrow operator



#include <stdio.h>
#include <string.h>

typedef struct complexNumber{
    int real;
    int imaginary;
} com;

int main(){
    com c1 = {5, 8};
    com *ptr = &c1;
    printf("Real: %d\n", ptr->real);
    printf("Imaginary: %d", ptr->imaginary);
}