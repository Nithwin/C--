#include <iostream>
#include <vector>
#include <math.h>
using namespace std;
int main(){
    long n;
    // cin >> n;
    n = pow(16,2);
    vector<int> arr(n+1, 1);
    arr[0] = arr[1] = 1;
    for(int i = 2; i <= n; i++){
        if(arr[i] == 1 && (i*i) <= n){
            for(int j = i*i; j <= n; j+=i){
                arr[j] = 0;
            }
        }
    }
    for(int i = 2; i <= n; i++){
       if(arr[i] == 1) cout << i << "->" << arr[i] << "\n";
    }
    return 0;
}