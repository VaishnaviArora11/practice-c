//                                                   Question 49 : Salting Passwords

// Use the concept of salting
// Salt the password entered by the user
// The salt is "123"



#include <stdio.h>
#include <string.h>

int main(){
    char pswd[100] = "123";
    char enteredPswd[100];
    fgets(enteredPswd, 100, stdin);
    strcat(enteredPswd, pswd);
    puts(enteredPswd);
}

