#include<iostream>
using namespace std;
int binarySearch(int arr[], int start, int end, int key){
    int s = start; 
    int e = end;
    int mid = s + (e - s)/2; 

    while(s<=e){
        if(arr[mid]==key){
            return mid; 
        }
        else if(arr[mid]>key){
            e = mid - 1; 
        }
        else{
            s = mid + 1; 
        }

        mid = s + (e - s)/2; 
    }
    return -1; 
}
int pivotElement(int arr[], int size){
    int s = 0; 
    int e = size - 1; 
    int mid = s + (e - s)/2; 

    while(s<e){
        if(arr[mid]>=arr[0]){
            s = mid + 1;
        }
        else{
            e = mid; 
        }
    
    mid =  s + (e -s)/2; 
    }
    return mid; 
}
int main(){
    int arr[5] = {7, 9, 1, 2, 3};
    int size = 5; 
    int key = 1;
    int pivot = pivotElement(arr, 5);

    // For line one
    if(key>=arr[0]&& key<=arr[pivot - 1]){
        cout<<binarySearch(arr, 0, pivot - 1, key);
    }
    else{
        cout<<binarySearch(arr, pivot, size - 1, key);
    }
}