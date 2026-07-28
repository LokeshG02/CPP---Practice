#include<iostream>
using namespace std;

void generate(string& digits , string map[] , string& temp , vector<string>& ans , int idx){

    if(temp.size() == digits.length()){
        ans.push_back(temp);
        return;
    }
    if(idx >= digits.length()) return;

    int digit = digits[idx] - '0';
    string curr = map[digit];

    for(int i=0 ; i < curr.length();i++){
        temp.push_back(curr[i]);
        generate(digits , map , temp , ans , idx+1 );
        temp.pop_back();

    }
    

}
int main(){

    string digits = "459";

    string map[10] = {"", "" , "abc" ,"def" ,"ghi" , "jkl" , "mno" , "pqrs" , "tuv" , "wxyz"};

    string temp = "";
    vector<string> ans;
    generate(digits , map , temp , ans , 0);
    for(auto a : ans){
        cout<<a<<endl;
    }


}