#include<iostream>
using namespace std;
int main(){
    int n; 
    cin>>n; 

    for(int i = 1; i<=n; i++){
        cout<<endl;
        for(int s = i; s<n; s++){
            cout<<" ";
        }
                    cout<<"*";
        for(int j = i-1; j>0; j--){
            cout<<" ";
        }
        for(int k = i-2; k>0; k--){
            cout<<" ";
        }
        if(i-1==0) continue;
        else cout<<"*";
        for(int l = n - i; l>0; l--){
            cout<<" ";
        }
    }
    for(int i = 1; i<=(n-1); i++){
        for(int s = i-1; s>=1; s--){
            cout<<" ";
        }
        cout<<"*";
        for(int s =(n-1)-i; s>0; s--){
            cout<<" ";
        }
        cout<<endl;
    }
}