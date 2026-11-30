#include<iostream>
using namespace std;
void printIntersection(int arr1[], int arr2[], int size1, int size2){

    for(int i = 0; i < size1; i++){
        int element = arr1[i];

        for(int j = 0; j<size2; j++){
            if(element == arr2[j]){
                cout<<arr2[j]<<" ";
                arr2[j] = INT_MIN;
            }
        }
    }
}
int main(){
    int arr1[4] = {1, 2, 3, 4};
    int arr2[3] = {3, 4, 5};
    printIntersection(arr1, arr2, 4, 3);
}