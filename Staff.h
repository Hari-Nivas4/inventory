#pragma once
#include <bits/stdc++.h>
using namespace std;
#include "Inventory.h"
class Staff{
public:
    Inventory i;
    Staff(){
        cout << " 1 .Register a new stock \n  2 .Update the Stock \n 3 .exits";
        string val;
        do{
            cout << "Enter the choice to do.... :";
            cin>>val;
            if(val=="1") i.addNewItems();
            else if(val == "2") i.updateItems();
            else if( val == "3") break;
            else{
                cout << "invalid input ..........\n";
                continue;
            }
        }
        while(val != "3");
    }
};
