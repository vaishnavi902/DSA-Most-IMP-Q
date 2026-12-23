//Reverse a string 
#include<iostream>
#include<cstring>
using namespace std;

int main(){
    
    char str[] = "makeatrip";
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++) {
        swap(str[i] , str[n-i-1]);
    }

    for(int k =0; k < n ; k++){
        cout<<str[k] ;
    }
    return 0;
};

//output ---> pirtaekam
