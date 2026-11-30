#include<iostream>
using namespace std;
int setbit(int a, int b){
    int count = 0;
    for(;a>0;){
        if((a&1) == 1){
            count++;
        }
        a = a>>1;
    }
    for(;b>0;){
        if((b&1) == 1){
            count++;
        }
        b = b>>1;
    }

    return count; 
}
int main(){
    int a, b;
    cin>>a >> b;
    cout<<setbit(a, b);
}