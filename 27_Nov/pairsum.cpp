#include<iostream>
using namespace std;
void pairSum(int arr[], int size, int key){
    
    for(int i = 0 ; i < size; i++){

        for(int j = i+ 1; j<size; j++){
            if(arr[i] + arr[j] == key){
                cout<<min(arr[i], arr[j])<<" ";
                cout<<max(arr[i], arr[j]);
                cout<<endl;
            }
        }
    }
}
int main(){
    int arr[5] = {1, 2, 4, 3, 5};
    pairSum(arr, 5, 5);
}