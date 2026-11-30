#include<iostream>
using namespace std;
int power(){

    int a, b; 
    cin>> a >> b;

    int ans = 1;

    cout<<"Address of A is "<<&a << endl;
    cout<<"Address of B is "<<&b << endl;

    for(int i = 1; i<=b; i++){
        ans = ans * a;
    }
    cout<<ans;
    return ans;
}

int main(){
  
    
   power();
   power();
   power();
}