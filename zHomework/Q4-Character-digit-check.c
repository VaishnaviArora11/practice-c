//                                                   Question 4 : Character Digit Check

// Input a character from user
// Check if the character is a digit or not 



#include <stdio.h>

int main(){
    char ch;
    printf("Enter your character : ");
    scanf(" %c", &ch);
    printf("%d", ch >= '0' && ch <= '9');
}

