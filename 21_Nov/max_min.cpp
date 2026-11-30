#include<iostream>
using namespace std;
int maxValue(int arr[], int size){
    int maxValue = INT_MIN;
    for(int i = 0; i<size; i++){
        if(arr[i]>maxValue){
            maxValue = arr[i];
        }
    }
    
    return maxValue;

}
int minValue(int arr[], int size){
    int minValue = INT_MAX; 
    for(int i = 0; i<size; i++){
        if(arr[i]<minValue){
            minValue = arr[i];
        }
    }
    return minValue;
}
int main(){

    int size; 
    cin>> size;

    int arr[100];

    for(int i = 0; i<size; i++){
        cin>>arr[i];
    }

    cout<<endl;
    cout<<"Maximum VAlue: "<<maxValue(arr, size)<<endl;
    cout<<"Minimum VAlue: "<<minValue(arr, size)<<endl;

}