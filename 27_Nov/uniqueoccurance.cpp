#include<iostream>
using namespace std;
bool uniqueOccurance(int arr[], int size){
    int freq[1000] = {0};

    for(int i = 0; i<size; i++){
        freq[arr[i]]++;
    }
    for(int i = 0; i<1000; i++){
        if(freq[i]>0){
            cout<<"Frequence of "<<i<<" is "<< freq[i];
            cout<<endl;
            for(int j = i+1; j<1000 ; j++){
                if(freq[i]==freq[j] && freq[j]>0){
                    return false;
                }
            }
        }
    }
    return true;
}
int main(){
    int arr[9] = {1, 2, 3, 2, 3, 1, 2, 1, 1};

    (uniqueOccurance(arr, 9)) ? cout<<"Unique": cout<<"Not Unique";
}