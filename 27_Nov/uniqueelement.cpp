
#include<iostream>
using namespace std;

int findUnique(int arr[], int size){

    int unique = -1;

    // Frequency array initialized with zeros
    int freq[100] = {0};

    // Count occurrences of every element
    for(int i = 0; i < size; i++){

        for(int j = 0; j < size; j++){

            if(arr[i] == arr[j]){
                freq[i]++;
            }
        }
    }

    // Find the element whose frequency is 1
    for(int i = 0; i < size; i++){

        if(freq[i] == 1){
            unique = arr[i];
            return unique;
        }
    }

    return unique;
}

int main(){

    int arr[5] = {1, 2, 3, 2, 1};

    cout << findUnique(arr, 5);

    return 0;
}
