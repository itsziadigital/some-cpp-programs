#include<iostream>
using namespace std;
void printArray(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void swaping(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
void swapAlternate(int arr[], int size){
    for(int i = 0 ; i<size ; i += 2){
        if(i+1<size){
            swaping(arr[i], arr[i+1]);
        }
    }
}
int main(){
    int even[8] = {1, 2, 4, 5, 6, 7, 8, 5};
    int odd[5] = {2, 4, 6, 7, 8};

    swapAlternate(even, 8);
    printArray(even, 8);

    cout<<endl;

    swapAlternate(odd, 5);
    printArray(odd, 5);
}