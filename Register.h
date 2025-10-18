#pragma once
#include <bits/stdc++.h>
using namespace std;
#include "Customer.h"
#include "DB.h"
class Register{
public:
    DB dataInstant;
    Register(){
        string val;
        do{
            cout << "-----------------------------------------------------------------------------------------------\n";
            cout << " 1 .Admin \n 2 .Staff \n 3 .Customer\n 4 .Exits\n";
            cout << "Enter the Role Of Yours! :";
            cin>>val;
            if( val == "1"){
                Customer* c = new Admins();
                dataInstant.addNewUser(c);
                dataInstant.printUserdetails(c);
            }
            else if( val == "2"){
                Customer* c = new Staffs();
                dataInstant.addNewUser(c);
                dataInstant.printUserdetails(c);
            }
            else if( val == "3"){
                Customer* c = new Customer();
                dataInstant.addNewUser(c);
                dataInstant.printUserdetails(c);
            }
            else if( val == "4"){
                break;
            }
            else{
                cout << "Invalid Number............\n";
            }
            cout << "-----------------------------------------------------------------------------------------------\n";
            cout << "-----------------------------------------------------------------------------------------------\n";
        }
        while(val != "4");
    }
};