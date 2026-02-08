#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void permutate(vector<int> &arr, int index){
    if(index == arr.size()){
        for(int i = 0; i < arr.size(); i++){
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
    for(int i = index; i < arr.size(); i++){
        swap(arr[index], arr[i]);
        permutate(arr, index+1);
        swap(arr[index], arr[i]);
    }
}

int main(){
    vector<int> arr = {1,2,3};
    permutate(arr, 0);
    return 0;
}