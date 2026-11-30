#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n; 
    cout<<"Enter Binary: ";
    cin>>n;
    int digit = 0;
    int ans = 0;
    int i = 0;
    while(n!=0){
        digit = n%10;
        if(digit==1){
            ans = pow(2,i) + ans;
        }
        n = n/10;
        i++;    
}
    cout<<"Decimal Value: "<<ans;
}