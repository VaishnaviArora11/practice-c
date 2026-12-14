//                                                   Question 57 : Bank Account Structure

// Write a Structure to store Bank Account Info of ABC Bank 
// Also make an alias for it 



#include <stdio.h>
#include <string.h>

typedef struct bankAccountInfo{
    int accountNo;
    char name[100];
} acc;

int main(){
    acc user1 = {123, "Vaishnavi"};
    printf("Name: %s\n", user1.name);
    printf("Account No: %d", user1.accountNo);
}