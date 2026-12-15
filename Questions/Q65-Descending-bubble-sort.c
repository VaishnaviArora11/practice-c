//                                                         Question 65 : Descending Bubble Sort

// Write a Function
// Use Bubble sort to sort this arr {5, 3, 8, 2, 1} in descending order



#include <stdio.h>

void decBubbleSort(int arr[], int n);
void printArray(int arr[], int n);

int main(){
    int arr[5] = {5, 3, 8, 2, 1};
    int n = 5;
    decBubbleSort(arr, n);
    printArray(arr, n);
}

void decBubbleSort(int arr[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] < arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        printf("%d, ", arr[i]);
    }
}