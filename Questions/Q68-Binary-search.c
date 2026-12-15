//                                                         Question 68 : Binary Search

// Write a Function
// Use Bubble sort to sort this arr {50, 30, 80, 20, 10} in ascending order\
// After sorting, do binary search to look for user input value



#include <stdio.h>

void bubbleSort(int arr[], int n);
void printArray(int arr[], int n);
int binarySearch(int arr[], int n, int x);

int main(){
    int arr[5] = {50, 30, 80, 20, 10};
    int n = 5, x;
    scanf("%d", &x);
    bubbleSort(arr, n);
    printArray(arr, n);
    printf("\n%d", binarySearch(arr, n, x));
}

void bubbleSort(int arr[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        printf("%d, ", arr[i]);
    }
}


int binarySearch(int arr[], int n, int x){
    int low = 0, high = n - 1;
    while(low <= high){
        int mid = (low + high) / 2;
        if(arr[mid] == x){
            return mid;
        } else if (arr[mid] > x){
            high = mid - 1;
        } else if (arr[mid] < x){
            low = mid + 1;
        }
    }
    return -1;
}