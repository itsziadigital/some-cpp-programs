#include<iostream>
using namespace std;

int factorial(int n){
    int factorial = 1;
    for(int i =n ; i>=1 ; i--){
        factorial = factorial * i;
    }
    return factorial;
}
int ncr(int n, int r){
    int ncr; 
    ncr = factorial(n) / (factorial(r) * factorial(n-r));
    return ncr;
}
int main(){
    int a, b;
    cin>> a >> b;
    cout<<ncr(a,b);
}