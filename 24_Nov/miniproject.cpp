#include<iostream>
using namespace std;
int calculateTotal(int m1, int m2, int m3){
    return m1 + m2 + m3;
}
double calculatePercentage(int total){
    double Percentage = (total / 300.0) * 100;
    return Percentage;   
}
char getGrade(double percentage){
    if(percentage>80){
        return 'A';
    }
    else if(percentage>60){
        return 'B';
    }
    else if(percentage>50){
        return 'C';
    }
    else{
        return 'F';
    }
}

void printResult(string name, int total, double percentage, char grade){
    cout<<"Name: "<<name<<endl;
    cout<<"Total: "<<total<<endl;
    cout<<"Percentage: "<<percentage<<endl;
    cout<<"Grade: "<<grade<<endl;
}

int main(){
    printResult("Zia Ur Rehman", calculateTotal(70, 90, 46), calculatePercentage(calculateTotal(70, 90, 46)), getGrade(calculatePercentage(calculateTotal(70, 90, 46))));
}