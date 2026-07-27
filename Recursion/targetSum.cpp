#include<iostream>
using namespace std;

void allSequenceTarget(vector<int>& arr , int target , int& count , int idx ){

    if(idx >= arr.size() || target <= 0){
        if(target == 0) count++;

        return;
    }

    allSequenceTarget(arr , target - arr[idx] , count , idx + 1);


    allSequenceTarget(arr , target , count , idx + 1 );
}
int main(){
    vector<int> arr = {5 , 3 , 7, 1 , 2};
    int target = 8;
    int count = 0;
    allSequenceTarget(arr , target , count , 0 );

    cout<<count;
}