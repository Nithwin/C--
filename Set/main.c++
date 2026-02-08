#include <iostream>
#include <set>
using namespace std;
int main(){
    set<int> arr;
    arr.insert(1);
    arr.insert(2);
    arr.insert(3);
    cout << arr.count(8);
    // for(int i: arr){
    //     cout << i << " ";
    // }
    return 0;
}