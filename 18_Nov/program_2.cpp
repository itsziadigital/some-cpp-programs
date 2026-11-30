#include<iostream>
using namespace std;
int main(){
    int n; 
    cin>>n; 

    for(int i = 1; i<=n; i++){
        for(int s = n-i; s>0; s--){
            cout<<" ";
        }
        for(int j = 1; j<=i; j++){
            cout<<"*";
        }
        for(int k = i-1; k>0; k--){
            cout<<"*";
        }
        cout<<endl;
    }
}