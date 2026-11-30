#include<iostream>
using namespace std;

void reverse(int arr[], int size){
    int start = 0;
    int end = size - 1;

    while(start<end){
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

void printArray(int arr[], int size){
    for(int i = 0; i<size; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[5] = {1, 3, 5, 7, 8};
    reverse(arr, 5);
    printArray(arr, 5);
}