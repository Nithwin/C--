#include <iostream>
#include <vector>
using namespace std;

int Partition(vector<int> &arr, int l, int r){
    int pivot = arr[r];
    int pivotIndex = l;
    for(int i = l; i < r; i++){
        if(arr[i] < pivot){
            int tmp = arr[i];
            arr[i] = arr[pivotIndex];
            arr[pivotIndex] = tmp;
            pivotIndex++;
        }
    }
    int tmp = arr[r];
    arr[r] = arr[pivotIndex];
    arr[pivotIndex] = tmp;
    return pivotIndex;
}

void QuickSort(vector<int> &arr, int l, int r ){
    if(l < r){
        int pivot =  Partition(arr, l, r);
        QuickSort(arr, l, pivot - 1);
        QuickSort(arr, pivot + 1, r);
    }
}

int main(){
    vector<int> arr  = {6,4,8,3,2,1};
    QuickSort(arr, 0, arr.size() - 1);
    for(auto &i: arr){
        cout << i << " ";
    }
    return 0;
}