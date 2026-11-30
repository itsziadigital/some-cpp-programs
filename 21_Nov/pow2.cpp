#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n; 
    int count = 0;
    for(; n>0;){
        if((n&1)==1){
            count++; 
        }
        if(count==2){
            break;
        }
        n = n>>1;
    }

    count == 1? cout<<"Power of 2": cout<<"Not Power of 2";
}