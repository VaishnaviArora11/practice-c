//                                                   Question 9 : Prime or Not

// Input a number n from the user 
// Check whether its a prime or not 



#include <stdio.h>

int main(){
    int n, prime = 1;
    printf("Enter a number : ");
    scanf("%d", &n);
    for (int i = 2; i < n; i++){   
        if (n % i == 0){
            prime = 0;
        }
    }
    if(prime == 1){
        printf("Prime number!");
    } else {
        printf("Not Prime");
    }
}