#include <iostream>
using namespace std;

void InsertionSort(int arr[], int n){
    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

int main(){
    int arr[] = {5,8,6,3,2};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i =0; i < size; i++){
        cout << arr[i] << " ";
    }
    InsertionSort(arr,size);
    cout << "\nAfter Sorting\n";
    for(int i =0; i < size; i++){
        cout << arr[i] << " ";
    }
}