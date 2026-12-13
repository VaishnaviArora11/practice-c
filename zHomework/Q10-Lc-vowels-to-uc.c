//                                                   Question 10 : Lowercase Vowels to Uppercase

// Write a Function 
// Convert all the lowercase vowels to uppercase
// print the string



#include <stdio.h>
#include <string.h>

void LCtoUCofVowels(char arr[], int n);

int main(){
    char ch[100] = "helloworldiamvaishnavi";
    int n = strlen(ch);
    LCtoUCofVowels(ch, n);
}

void LCtoUCofVowels(char arr[], int n){
    char newArr[n];
    for (int i = 0, j = 0; arr[i] != '\0'; i++, j++){
        if(arr[i] == 'A' || arr[i] == 'E' || arr[i] == 'I' || arr[i] == 'O' || arr[i] == 'U'){
            newArr[j] = arr[i] + 32;
        } else{
            newArr[j] = arr[i];
        }
    }
    puts(newArr);
}

