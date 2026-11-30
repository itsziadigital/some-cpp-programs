#include<iostream>
using namespace std;
int main(){
    int num; 
    num = 2; 


    while(1){
        switch (num)
        {
        case 1:
        cout<<"Have a good day";
            break;
        case 2: 
        continue;
        
        default:
            exit(0);
        }
    }
}