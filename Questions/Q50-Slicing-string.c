//                                                   Question 50 : Slicing Strings

// Write a Function named Slice
// Slie takes a string and returns a sliced string from index m to n



#include <stdio.h>
#include <string.h>

void slice(char arr[], int n, int m);

int main(){
    int n, m;
    scanf("%d %d", &n, &m);
    char ch[100] = "helloworldiamvaishnavi";
    slice(ch, n, m);
}

void slice(char arr[], int n, int m){
    char newCh[100];
    for (int i = n, j = 0; i <= m; i++, j++){
        newCh[j] = arr[i];
    }
    newCh[m - n + 1] = '\0';
    puts(newCh);
}

