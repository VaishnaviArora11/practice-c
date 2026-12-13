//                                                   Question 12 : Remove Blank Spaces

// Write a Function 
// Remove the blank spaces in the string 
// Return new string



#include <stdio.h>
#include <string.h>

void removeSpaces(char arr[], int n);

int main(){
    char ch[100] = "hello world i am vaishnavi";
    int n = strlen(ch);
    removeSpaces(ch, n);
}

void removeSpaces(char arr[], int n){
    char newArr[n + 1];
    for(int i = 0, j = 0; i <= n; i++, j++){
        if(arr[i] == ' '){
            i++;
            newArr[j] = arr[i];
        } else{
            newArr[j] = arr[i];
        }
    }
    newArr[n + 1] = '\0';
    puts(newArr);
}

