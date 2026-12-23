//Check whether two strings are anagrams
#include<bits/stdc++.h>
using namespace std;

int main(){
    //string 1
    string str1 = "i love you";
    //string 2
    string str2 = "o live you";
    //to counting the both then length of the string 
    int n = str1.size();
    int m = str2.size();

    //1: if the size of the string is same then only check the next condition 
    if(n == m) {
        vector<char> vec;
        //push back the str1 each char inside the vec
        for(int i = 0; i< n; i++){
            vec.push_back(str1[i]);
        }
        //pop back the all vec elemnent by the str2 
        for(int j =0; j< m ; j++){
            auto  it = find(vec.begin() , vec.end(), str2[j]);
            if(it != vec.end()){
                vec.erase(it);
            }
        }
        //ifnthe vec is empty then print the str1 and str2 is anagram 
        if(vec.empty()){
            cout<<"Annagram "<<endl;
        }else {
            cout<<"Not Anagram"<<endl;
        }
    }
    else {
        cout<<"Not Anagram"<<endl;
   }
    return 0;
}
