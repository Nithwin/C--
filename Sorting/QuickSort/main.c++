#include <iostream>
#include<vector>
using namespace std;

int Partition(vector<int>& arr, int s, int e){
    int pivot = arr[e];
    int pivotIndex = s;
    for(int i = s; i < e; i++){
        if(arr[i] < pivot){
            int tmp = arr[i];
            arr[i] = arr[pivotIndex];
            arr[pivotIndex] = tmp;
            pivotIndex++;
        }
    }
    int tmp = arr[pivotIndex];
    arr[pivotIndex] = arr[e];
    arr[e] = tmp;
    return pivotIndex;
}

void QuickSort(vector<int>& arr, int s, int e){
    if(s < e){
        int p = Partition(arr, s, e);
        QuickSort(arr, s, p - 1);
        QuickSort(arr, p + 1, e);
    }
}

int main(){
    vector<int> arr = {7,3,9,5,2,1};
    for(int i =0;  i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    QuickSort(arr, 0, arr.size() - 1);
    cout << "\nAfter Sorting \n";
    for(int i =0;  i < arr.size(); i++){
        cout << arr[i] << " ";
    }    
    return 0;
}