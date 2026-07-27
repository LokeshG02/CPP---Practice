#include <iostream>
using namespace std;

void allSubsequence(vector<string>& ans , string str , string& temp , int i){

    if(i == str.size()){
        if(temp.size() != 0){
        ans.push_back(temp);}
        return;
    }
    
    

    temp.push_back(str[i]);
    allSubsequence(ans , str , temp , i + 1 );
    temp.pop_back();

    allSubsequence(ans , str , temp , i + 1 );
}


int main(){
    string str = "abc";
    vector<string> ans;
    string temp = "";
    int i = 0;

    allSubsequence(ans , str , temp , i);
    for(auto it : ans){
        cout<<it<<endl;
    }

}