#include<iostream>
using namespace std;

int firstOcc(int arr[], int size, int key){
    int s = 0;
    int e = size - 1;
    int ans = -1;
    int mid = s + (e - s)/2;
    while(s<=e){
        if(arr[mid]==key){
            ans = mid;
            e = mid - 1;
        }
        else if(arr[mid]>key){
            e = mid - 1;
        }
        else{
            s = mid + 1;
        }
    
        mid = s + (e-s)/2;
    }
    return ans;
}

int lastOcc(int arr[], int size, int key){
    int s = 0;
    int e = size - 1; 
    int ans = -1;
    int mid = s + (e-s)/2;

    while(s<=e){
        if(arr[mid]==key){
            ans = mid;
            s = mid + 1;
        }
        else if(arr[mid]>key){
            e = mid - 1;
        }
        else{
            s = mid + 1; 
        }
        mid = s + (e-s)/2;
    }
    return ans; 
}

int totalOcc(int arr[], int size, int key){
    int first = firstOcc(arr, size, key);
    int last = lastOcc(arr, size, key);

    int total = last - first + 1;

    if(first == -1) return 0;
    else return total;
    
}

int main(){
    int arr[5] = {1, 2 , 2, 3 , 4};
    cout<<"First Occurance of 2 is at Index: "<<firstOcc(arr, 5, 2);
    cout<<"Last Occurance of 2 is at Index: "<<lastOcc(arr, 5, 2);
    cout<<"Total No of Occurance is "<<totalOcc(arr, 5, 2);
}