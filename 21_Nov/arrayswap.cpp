#include<iostream>
using namespace std;
void swaping(int arr[], int size){
    int temp = arr[1];
    arr[1] = arr[0];
    arr[0] = temp;
}
int main(){
    int arr[6] = {1, 2, 3, 4, 5, 6};
    swaping(arr, 6);
    cout<<arr[0]<<endl;
    cout<<arr[1];

}