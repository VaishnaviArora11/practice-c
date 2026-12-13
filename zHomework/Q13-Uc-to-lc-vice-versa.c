//                                                   Question 13 : UC to LC and Vice versa

// Write a Function 
// Convert UC letters to LC, and vice versa



#include <stdio.h>
#include <string.h>

void uclc(char arr[], int n);

int main(){
    char ch[100] = "Hello World I Am Vaishnavi";
    int n = strlen(ch);
    uclc(ch, n);
}

void uclc(char arr[], int n){
    char newArr[n + 1];
    for (int i = 0, j = 0; arr[i] != '\0'; i++, j++){
        if(arr[i] >= 'a' && arr[i] <= 'z'){
            newArr[j] = arr[i] - 32;
        } else if (arr[i] >= 'A' && arr[i] <= 'Z'){
            newArr[j] = arr[i] + 32;
        } else {
            newArr[j] = arr[i];
        }
    }
    newArr[n] = '\0';
    puts(newArr);
}

