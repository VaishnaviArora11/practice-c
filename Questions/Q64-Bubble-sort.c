//                                                         Question 64 : Bubble Sort

// Write a Function
// Use Bubble sort to sort this arr {5, 3, 8, 2, 1} in ascending order



#include <stdio.h>
#include <stdlib.h>

void bubbleSort(int arr[], int n, int x);
void printArray(int arr[], int n, int x);

int main(){
    int arr[5] = {5, 3, 8, 2, 1};
    int n = 5, x = 40;
    bubbleSort(arr, n, x);
    printArray(arr, n, x);
}

void bubbleSort(int arr[], int n, int x){
    for(int i = 0; i < n -1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            } else {
                continue;
            }
        }
    }
}

void printArray(int arr[], int n, int x){
    for(int i = 0; i < n; i++){
        printf("%d, ", arr[i]);
    }
}