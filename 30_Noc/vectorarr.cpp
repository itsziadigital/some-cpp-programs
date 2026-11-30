#include<iostream>
#include<vector>
using namespace std;
vector <int> pairsum(int arr[], int size, int key){
    vector <int> ans; 
    for(int i = 0; i<size; i++){
        for(int j = i+1; j<size; j++){
            if(arr[i]+ arr[j]==key){
                ans.push_back(min(arr[i], arr[j]));
                ans.push_back(max(arr[i], arr[j]));
            }
        }
    }
    return ans; 
}
int main(){
    int arr[6] = {1, 2, 3, 4, 5, 6};
    vector <int> result = pairsum(arr, 6, 7);

    for(int i = 0; i<result.size(); i++){
        cout<<result[i]<<" ";
    }

}