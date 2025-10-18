#pragma once
#include <bits/stdc++.h>
using namespace std;
#include "Register.h"
#include "Login.h"
class UI{
public:
    UI(){
        
        string val;
        do{
            cout << "\n 1 .Register \n 2 .Login \n 3 .Exits\n";
            cout << "Enter the Choice in UX : ";
            cin>>val;
            if(val == "1"){
                Register r;   
            }
            else if( val == "2"){
                Login l;
            }
            else if( val == "3"){
                break;
            }
            else{
                cout << "Invalid number......\n";
                continue;
            }
        }
        while( val != "3");
    }
};