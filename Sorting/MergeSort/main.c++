#include <iostream>
#include<vector>
using namespace std;


//
void merge(int arr[], int l, int m, int r){
    int i = l, j = m + 1, k = 0;
    int size = (r - l) + 1;
    vector<int> tmp(size);

    while(i <= m && j <= r){
        if(arr[i] < arr[j]){
            tmp[k] = arr[i];
            i++;
        } else {
            tmp[k] = arr[j];
            j++;
        }
        k++;
    }
    while(i <= m){
        tmp[k] = arr[i];
        k++;
        i++;
    }
    while(j <= r){
        tmp[k] = arr[j];
        k++;
        j++;
    }
    for(int z = 0; z < size; z++){
        arr[z + l] = tmp[z];
    }
}

void mergeSort(int arr[], int l, int r){
    if(l < r){
        int m = (l+r)/2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr,l,m,r);
    }
}


int main(){
    int myarr[] = {6,3,8,9,5,3};
    int n = sizeof(myarr)/sizeof(myarr[0]);
    for(int i =0; i < n; i++){
        cout << myarr[i] << " "; 
    }
    mergeSort(myarr, 0, n - 1);
    cout << "After Sorting\n";
    for(int i =0; i < n; i++){
        cout << myarr[i] << " ";
    }
    return 0;
}