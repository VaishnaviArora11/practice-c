//                                                         Question 67 : Insertion Sort

// Write a Function
// Use Insertion sort to sort this arr {3, 7, 9, 4, 6} in ascending order



#include <stdio.h>

void insertionSort(int arr[], int n);
void printArray(int arr[], int n);

int main(){
    int arr[5] = {6, 3, 8, 2, 5};
    int n = 5;
    insertionSort(arr, n);
    printArray(arr, n);
}

void insertionSort(int arr[], int n){
    for(int i = 1; i < n; i++){
        int j = i - 1;
        int key = arr[i];
        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        printf("%d, ", arr[i]);
    }
    printf("\n");
}