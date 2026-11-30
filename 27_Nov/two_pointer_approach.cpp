#include<iostream>
using namespace std;
void printArray(int arr[], int size){
    for(int i = 0;  i<size; i++){
        cout<<arr[i]<<" ";
    }
}
void sort(int arr[], int size){
  
    int i = 0, j = size-1;
    int step = 1;
    while(i<j){
          
        cout<<"Step : "<<step++<<endl;
        printArray(arr, size);
        cout<<endl;

        if(arr[i]==0) i++;
        if(arr[j]==1) j--;
        if(arr[i]==1 && arr[j]==0){
            swap(arr[i], arr[j]);
            i++; j--;
        }
    }
    cout<<"Printing after loop"<<endl;
     printArray(arr, size);
        cout<<endl;
}

int main(){
    int arr[8] = {0, 1, 0, 1, 1, 0, 0, 0};
    sort(arr, 8);
    printArray(arr, 8);
}