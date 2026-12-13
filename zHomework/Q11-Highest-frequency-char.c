//                                                   Question 11 : Highest Frequency Character

// Write a Function 
// Check the character with the highest frequency of occurence
// Return the character



#include <stdio.h>
#include <string.h>

void highestFreq(char arr[], int n);

int main(){
    char ch[100] = "helloworldiamvaishnavi";
    int n = strlen(ch);
    highestFreq(ch, n);
}

void highestFreq(char arr[], int n){
    char highest;
    int highestNum = 0;
    for(int i = 0; i <= n; i++){
        int count = 0;
        for(int j = 0; j <= n; j++){
            if(arr[i] == arr[j]){
                count++;
            } else {
                continue;
            }
        }
        if(count >= highestNum){
            highestNum = count;
            highest = arr[i];
        }
    }
    printf("Max Frequency: %c\nFrequency: %d", highest, highestNum);
}

