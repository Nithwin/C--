#include <iostream>
using namespace std;

class Vector{
private:
    int *data;
    int size;
public:
    Vector(){
     data = new int[0];
     size = 0;
    }

    void push(int n){
        int *arr = new int[1+size];
        for(int i = 0; i < size; i++){
            arr[i] = data[i];
        }
        arr[size] = n;
        delete[] data;
        data = arr;
        size++;
    }
    void print(){
        for(int i = 0; i < size; i++){
            cout << data[i] << " ";
        }
    }

    void quick_sort(){
        quick_sortHelper(data, 0, size-1);
    }

    void bubble_sort(){
        bubble_sortHelper(data, size);
    }
private:
    void bubble_sortHelper(int *data, int size){
        for(int i = 0; i < size; i++){
            bool isSorted = true;
            for(int j = 1; j < size; j++){
                if(data[j-1] > data[j]){
                    int tmp = data[j-1];
                    data[j-1] = data[j];
                    data[j] = tmp;
                    isSorted = false;
                }
            }
            if(isSorted) break;
        }
    }
    int partition(int *data, int l, int r){
        int pivot = data[r];
        int pivotIndex = l;
        for(int i = l; i < r; i++){
            if(data[i] < pivot){
                int tmp = data[i];
                data[i] = data[pivotIndex];
                data[pivotIndex] = tmp;
                pivotIndex++;
            }
        }
        int tmp = data[r];
        data[r] = data[pivotIndex];
        data[pivotIndex] = tmp;
        return pivotIndex;
    }
    void quick_sortHelper(int *data, int l, int r){
        if(l < r){
            int pivot = partition(data, l, r);
            quick_sortHelper(data, l, pivot-1);
            quick_sortHelper(data, pivot+1, r);
        }
    }
};

int main(){
    Vector v;
    v.push(3);
    v.push(6);
    v.push(3);
    v.push(9);
    v.push(10);
    v.print();
    cout << "\n";
    v.bubble_sort();
    //v.quick_sort();
    v.print();
    return 0;
}