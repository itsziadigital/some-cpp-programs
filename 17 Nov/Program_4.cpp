#include<iostream>
using namespace std; 
int main(){
    int n = 4;

    for(int i = 1, k = n; i <= n; i++){
        cout<<endl;

        for(int s = 1; s<i; s++){
            cout<<" ";
        }

        for(int j = i; j<=n; j++){
            cout<<j;
        }
    }
}