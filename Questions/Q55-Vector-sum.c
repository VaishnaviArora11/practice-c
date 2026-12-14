//                                                   Question 55 : Vector Sum

// Write a Structure to store vectors
// Make a function to return the sum of the two vectors




#include <stdio.h>
#include <string.h>

typedef struct vectors{
    int x;
    int y;
} vec;

void sumOfVectors(vec v1, vec v2, vec sum);

int main(){
    vec v1 = {5, 10};
    vec v2 = {21, 32};
    vec sum = {0};
    sumOfVectors(v1, v2, sum);
}

void sumOfVectors(vec v1, vec v2, vec sum){
    sum.x = v1.x + v2.x;
    sum.y = v1.y + v2.y;
    printf("%d \n%d", sum.x, sum.y);
}