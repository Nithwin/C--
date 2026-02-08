#include <iostream>
#include <math.h>
using namespace std;

class MinHeap{
    public:
    int *harr;
    int capacity;
    int heap_size;

    MinHeap(int cap){
        heap_size = 0;
        capacity = cap;
        harr = new int[cap];
    }

    void linearSearch(int val){
        for(int i = 0; i < heap_size; i++){
            if(harr[i] ==val){
                cout << "Value Found!";
                return;
            }
        }
        cout << "Value Not Found!";
    }
      
    void printArray(){
        for(int i = 0; i < heap_size; i++){
            cout << harr[i] << " ";
        }
        cout << "\n";
    }

    int parent(int i){
        return (i-1)/2;
    }

    int left(int i){
        return i*2+1;
    }
    int right(int i){
        return i*2+2;
    }

    int height(){
        return ceil(log2(heap_size+1))-1;
    }
    void swap(int &i, int &j){
        int tmp = i;
        i = j;
        j = tmp;
    }
    void insert(int val){
        if(capacity == heap_size){
            cout << "Heap Size was full!";
            return;
        }
        heap_size++;
        int i = heap_size-1;
        harr[i] = val;
        while(i != 0 && harr[parent(i)] > harr[i]){
            swap(harr[parent(i)], harr[i]);
            i = parent(i);
        }
    }

    void MinHeapify(int i){
        int l= left(i);
        int r = right(i);
        int smallest = i;
        if(l < heap_size && harr[l] < harr[smallest]){
            smallest = l;
        }
        if(r < heap_size && harr[r] < harr[smallest]){
            smallest = r;
        }
        if(smallest != i){
            swap(harr[i], harr[smallest]);
            MinHeapify(smallest);
        }
    }

    int extractMin(){
        if(heap_size <= 0) return INT_MAX;
        if(heap_size == 1){
            heap_size--;
            return harr[heap_size];
        }
        int root = harr[0];
        harr[0] = harr[heap_size-1];
        heap_size--;
        MinHeapify(0);
        return root;
    }

    void decreaseKey(int i, int new_val){
        harr[i] = new_val;
        while(i != 0 && harr[parent(i)] > harr[i]){
            swap(harr[i], harr[parent(i)]);
            i = parent(i);
        }
    }

    void deleteKey(int i){
        decreaseKey(i, INT_MIN);
        extractMin();
    }

    void heapSort(){
        int *tmp = new int[capacity];
        for(int i = 0; i < heap_size; i++){
            tmp[i] = extractMin();
        }
        harr = tmp;
    }
};


int main(){
    int s;
    s = 5;
    MinHeap obj(s);
    obj.insert(4);
    obj.insert(3);
    obj.insert(6);
    obj.insert(5);
    //obj.printArray();
    // cout << obj.extractMin() << "\n";
    // obj.printArray();
    // cout << obj.extractMin() << "\n";
    // obj.printArray();
    //obj.deleteKey(1);
    obj.printArray();
    obj.heapSort();
    obj.printArray();
    //cout << obj.extractMin();

    return 0;
}