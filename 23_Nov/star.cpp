#include<iostream>
using namespace std;
int main(){
    int n; cin>>n; 

    for(int i = 1; i<=n; i++){
        cout<<endl;
        //Spaces
     
        //Stars
        for(int j = 1; j<=i; j++){
            cout<<"*";
        }
        //More Stars

    }

    for(int i = n-1; i>=1; i--){
        cout<<endl;
    
        //Stars
        for(int j = 1; j<=i; j++){
            cout<<"*";
        }
      
    }
}