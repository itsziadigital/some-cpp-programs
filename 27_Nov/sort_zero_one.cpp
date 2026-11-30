#include<iostream>
#include<algorithm>
using namespace std;
void printArray(int arr[], int size){
    for(int i = 0; i<size; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[6] = {0, 1, 1, 0, 1, 0};
    sort(arr, arr + 6);
    printArray(arr, 6);

}