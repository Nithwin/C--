#include <iostream>
using namespace std;

int main(int size, char* args[]){
    if(size < 2){
        cout << "Usage: github-activity <username> \n";
        return 1;
    }
    cout << "You entered the username: " << args[1] << "\n";
    return 0;
}