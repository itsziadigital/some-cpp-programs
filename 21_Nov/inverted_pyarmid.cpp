#include<iostream>
using namespace std;
int main(){
    int n; 
    cin>> n; 

    for(int i = n; i>=1; i--){
        cout<<endl;

        for(int s = i; s<n; s++){
            cout<<" ";
        }
        for(int j = 1; j<=i ; j++){
            cout<<"*";
        }
        for(int k = i - 1; k>0; k--){
            cout<<"*";
        }
    }
}