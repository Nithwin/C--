#include <iostream>
#include <vector>
using namespace std;

void CoutingSort(vector<int> &arr, int size, int div){
    vector<int> output(size , 0);
    vector<int> count(10, 0);
    for(int i = 0; i < size; i++){
        count[(arr[i]/div)%10]++;
    }
    for(int i = 1; i < 10; i++){
        count[i] = count[i] + count [i - 1];
    }
    for(int i = size - 1; i >= 0; i--){
        output[count[(arr[i]/div)%10] - 1] = arr[i];
        count[(arr[i]/div)%10]--;
    }
    for(int i = 0; i < size; i++){
        arr[i] = output[i];
    }
}

void RadixSort(vector<int> &arr, int size){
    int m = arr[0];
    for(int i = 1; i < size; i++){
        if(m < arr[i]) m = arr[i];
    }
    for(int div = 1; m/div > 0; div *= 10){
        CoutingSort(arr, size, div);
    }
}

int main(){
    vector<int> arr = {9,5,2,4,565,66,224,223,230};
    for(auto &i: arr){
        cout << i << " ";
    }
    RadixSort(arr,arr.size());
    cout << "\n";
    for(auto &i: arr){
        cout << i << " ";
    }
    return 0;
}