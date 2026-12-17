#include<iostream>
#include <string>

using namespace std;

int main(){
    string password;
    cout <<"Create a password: ";
    cin >> password;
   
    int count = 0;
    bool good = false;
    
    for (char digit : password){
        if(digit == '7'){
            count++;
        }else{   ooooo
            if(count == 3) good = true;
            count = 0;
        }
    }
    if (count == 3) good = true;
    if(good) cout <<"Good password."<< endl;
    else cout <<"Bad password."<< endl;
  return 0;
}