#include <iostream>
#include <vector>
using namespace std;

void printBinary(const vector<int>& arr, int l, int r){
    if(l <= r){
        int m = (l + r + 1) / 2;
        cout << arr[m] << " ";
        printBinary(arr, l, m - 1);
        printBinary(arr, m + 1, r);
    }
}

int main(){
    vector<int> arr = {-10, -3, 0, 5, 9};
    printBinary(arr, 0, arr.size() - 1);
    return 0;
}
