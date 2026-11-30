#include<iostream>
using namespace std;
void arrayprinting(int arr[], int size){
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
}
void reversealternate(int arr[], int size){
    int start = 0;
    while(start<(size-1)){
        swap(arr[start], arr[start+1]);
        start += 2;
    }
}
int main(){
    int array[5] = {1, 2, 3, 4, 5};
    reversealternate(array, 5);
    arrayprinting(array, 5);
   
}