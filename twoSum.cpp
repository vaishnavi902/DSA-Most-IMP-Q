#include<iostream>
using namespace std;

int main(){
    int arr[] = {4, 7, 9, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 9;
    int i= 0;
    for(int j = i+1;j < n ; j++){
        if(arr[i] + arr[j] == target){
            cout << arr[i] << " " << arr[j] <<endl;
            return 0;
        }else{
            i++;
        }
    } 
    cout << "Error" <<endl;
    return 0;
};
