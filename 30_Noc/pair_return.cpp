#include<iostream>
using namespace std;
pair<int, int> sp(int a, int b){
    int prod = a*b;
    int sum = a+b;
    return {prod, sum};
}
int main(){
    pair<int, int> result = sp(10, 20);
    cout<<result.first<<endl;
    cout<<result.second<<endl;
  

}