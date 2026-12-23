//                                                   Question 7 : Natural Number Check

// Input a number from the user 
// Check whether the number is natural or not



#include <stdio.h>

int main(){
    int a;
    printf("Enter a number : ");
    scanf("%d", &a);
    if(a >= 1){
        printf("Its a natural number");
    } else {
        printf("Not a natural number");
    };
}
