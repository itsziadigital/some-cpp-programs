#include<iostream>
using namespace std;
void printingArray(int arr[], int size){
    cout << "Printing the Array" << endl;

    for(int i = 0; i<size; i++){
        cout << arr[i] <<" ";
    }

    cout<<"Printing Done"<< endl;
}

int main(){
    int arr[3] = {3, 5, 11};
    printingArray(arr,3);

    int first[13] = {0};
    printingArray(first, 13);

    int second[16] = {1};
    printingArray(second, 16);

    int third[15];
    fill(third, third + 15, 1);
    printingArray(third, 15);




}