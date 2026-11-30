#include<iostream>
using namespace std;
void inputofArray(int Arr[], int size){
    for(int i = 0; i<size ; i++){
        cin>>Arr[i];
    }
}
int sumofArray(int Arr[], int size){
    int sum = 0;
    for(int i = 0; i<size; i++){
        sum = sum + Arr[i];
    }
    return sum;
}
int main(){
    int size; 
    cin>>size;
    int arr[100];


    //taking input
    inputofArray(arr, size);
   
    //Calculating sum  of the array
    cout<<"Sume of Your Array is "<<sumofArray(arr, size);
    
}