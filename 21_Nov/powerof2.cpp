#include<iostream>
using namespace std;
bool powerof2(int n){
        int count = 0;
        for(;n>0;){
            if((n&1)==1){
                count++;
            }
            if(count==2){
            return 0;
            }
            n = n>>1;
        }
        return (count==1);
    }
int main(){
    powerof2()?cout<<"Power of 2":cout<<"Not POWER OF 2";
}
