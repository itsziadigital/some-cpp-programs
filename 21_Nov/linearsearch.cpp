#include<iostream>
using namespace std;
bool search(int arr[], int size, int key){
    for(int i = 0; i<size; i++){
        if(arr[i]==key){
            return true;
        }
    }
    return false;
}
int main(){
    int arr[5] = {1, 4, 6, 7, 8};
    int key;
    cin>>key;

    bool isFound = search(arr, 5, key);
    isFound? cout<<"Present":cout<<"Absent";
    

}