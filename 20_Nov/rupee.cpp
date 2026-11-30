#include<iostream>
using namespace std;
int main(){
    int totalrupee = 1330;
    cout<<"Enter Note: i.e. 500, 100, 50, 20, 10";
    int note; 
    cin>>note;

    switch (note)
    {
    case 500:
        cout<<"500 Notes required are" << 1330/500 <<endl;
        cout<<"With 100 Notes of " <<(1330%500)/100 <<endl;
        cout<<"With 50 Notes of " <<(1330%100)/50 <<endl;
        cout<<"With 20 Notes of " <<(1330%50)/20 <<endl;
        cout<<"With 10 Notes of " <<(1330%20)/10;
        break;
    
    default:
        break;
    }

}