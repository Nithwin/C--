#include <iostream>
#include <vector>
using namespace std;

void CountingSort(vector<int>& arr, int range){
    vector<int> count_arr(range, 0);
    vector<int> output_arr(arr.size(),0);
    for(auto &i: arr){
        ++count_arr[i];
    }
    for(int i = 1; i < count_arr.size(); i++){
        count_arr[i] = count_arr[i] + count_arr[i - 1];
    }
    for(int i = 0; i < arr.size(); i++){
        output_arr[--count_arr[arr[i]]] = arr[i];
    }
    for(int i =0; i < arr.size(); i++){
        arr[i] = output_arr[i];
    }


}

int main(){
    vector<int> arr = {2,1,0,2,1,0,2,1,2,1,0,0};
    int range = 3;

    for(auto &i:arr){
        cout << i << " ";
    }
    CountingSort(arr, range);
    cout << "\nAfter Sorting\n";
    for(auto &i:arr){
        cout << i << " ";
    }
    return 0;
}