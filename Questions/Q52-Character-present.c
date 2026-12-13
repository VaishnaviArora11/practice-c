//                                                   Question 52 : Character Present 

// Write a Function 
// Check if a given character is present in the string



#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void characterPresence(char arr[], int n, char aplabet);

int main(){
    char aplabet;
    scanf("%c", &aplabet);
    char ch[100] = "helloworldiamvaishnavi";
    int n = strlen(ch);
    characterPresence(ch, n, aplabet);
}

void characterPresence(char arr[], int n, char aplabet){
    char newAplabet;
    if((aplabet >= 'A' && aplabet <= 'Z')){
        aplabet = aplabet + 32;
    }
    for (int i = 0; arr[i] != '\0'; i++){
        if((arr[i] >= 'A' && arr[i] <= 'Z')){
            newAplabet = arr[i] + 32;
        } else if ((arr[i] >= 'a' && arr[i] <= 'z')) {
            newAplabet = arr[i];
        }
        if(newAplabet == aplabet){
            printf("Yes");
            exit(0);
        } else{
            continue;
        }
    }
    printf("No");
}

