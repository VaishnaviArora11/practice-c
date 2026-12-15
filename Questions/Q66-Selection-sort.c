//                                                         Question 66 : Selection Sort

// Write a Function
// Use Selection to sort this arr {6, 3, 8, 2, 5} in descending order



#include <stdio.h>

void selectionSort(int arr[], int n);
void printArray(int arr[], int n);

int main(){
    int arr[5] = {6, 3, 8, 2, 5};
    int n = 5;
    selectionSort(arr, n);
    printArray(arr, n);
}

void selectionSort(int arr[], int n){
    for(int i = 0; i < n - 1; i++){
        int minIndex = i;
        for(int j = i + 1; j < n; j++){
            if(arr[j] < arr[minIndex]){
                int temp = arr[j];
                arr[j] = arr[minIndex];
                arr[minIndex] = temp;
            }
        }
    }
}

void printArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        printf("%d, ", arr[i]);
    }
    printf("\n");
}