#include<iostream>
using namespace std;

void getAllSumSequqnce(vector<int>& arr , vector<vector<int>>& ans , vector<int>& temp , int target , int idx){

    if(idx >= arr.size() || target <= 0){

        if(target == 0) ans.push_back(temp);

        return;
    }

    temp.push_back(arr[idx]);
    getAllSumSequqnce(arr , ans ,temp , target - arr[idx] , idx + 1);
    temp.pop_back();

    getAllSumSequqnce(arr , ans , temp , target , idx + 1);
    
}

int main(){
    vector<int> arr = {3 , 7  , 1 , 8 ,2};
    int target = 9;
    vector<vector<int>> ans;
    vector<int> temp;

    getAllSumSequqnce(arr , ans , temp , target , 0);

    for(int i= 0; i < ans.size() ; i++){
        for(int j=0;  j < ans[i].size() ; j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }



}