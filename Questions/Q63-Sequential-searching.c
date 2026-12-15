//                                                         Question 63 : Sequential Searching

// Write a Function
// Use Sequential Searching to find 40 in {12, 25, 8, 40, 35}



#include <stdio.h>
#include <stdlib.h>

void sequentialSearching(int arr[], int n, int x);

int main(){
    int arr[5] = {12, 25, 8, 40, 35};
    int n = 5, x = 40;
    sequentialSearching(arr, n, x);
}

void sequentialSearching(int arr[], int n, int x){
    for(int i = 0; i < n; i++){
        if(arr[i] == x){
            printf("Found %d at Index : %d", x, i);
            exit(0);
        } else {
            continue;
        }
    }
    printf("Value not found");
}