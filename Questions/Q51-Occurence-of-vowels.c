//                                                   Question 51 : Occurence of Vowels

// Write a Function 
// Count the occurence of Vowels with the help of that Function



#include <stdio.h>
#include <string.h>

int occOfVowels(char arr[], int n);

int main(){
    char ch[100] = "helloworldiamvaishnavi";
    int n = strlen(ch);
    printf("%d", occOfVowels(ch, n));
}

int occOfVowels(char arr[], int n){
    int count = 0;
    for (int i = 0; arr[i] != '\0'; i++){
        if(arr[i] == 'a' || arr[i] == 'e' || arr[i] == 'i'|| arr[i] == 'o' || arr[i] == 'u' || 
           arr[i] == 'A' || arr[i] == 'E' || arr[i] == 'I' || arr[i] == 'O' || arr[i] == 'U'){
            count++;
        } else{
            continue;
        }
    }
    return count;
}

