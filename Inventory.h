#pragma once
#include <bits/stdc++.h>
using namespace std;
#include "DB.h"
class Inventory
{
public:
    DB dataInstant;
    Inventory() {}
    void addNewItems(){
        string supplierName;
        int count ;
        cout << "Enter The SupplierName :";
        cin>>supplierName;
        cout << "Enter How Many Type the Supplier bring :";
        cin>>count;
        for( int i = 0 ; i < count ; i++){
            string category , level , date;
            cout << "Enter the Name of caregory :";
            cin>> category;
            cout << "Enter the level of stock :";
            cin>> level;
            cout << "Enter date :";
            cin>> date;
            dataInstant.addItems(category , stoi(level) );
            dataInstant.addTheCategoryBySupplier(supplierName , category + ' ' + level + ' ' + date);
            dataInstant.addDatefilter(date , category + " " + level);
        }
    }
    void deleteitems(){
        string itemname;
        while(true){
            cout << "Enter the Name of the items to delete :";
            cin>>itemname;
            if(!dataInstant.deleteItems(itemname)){
                continue;
            }
            else{
                break;
            }
        }
    }
    void updateItems(){
        string itemname;
        int val;
        while(true){
            cout << "Enter the Name of the items to ubdate :";
            cin>>itemname;
            cout << "Enter the Quantity to be Ubdate :";
            cin>>val;
            if(!dataInstant.updateItem(itemname , val)){
                continue;
            }
            else{
                break;
            }
        }
    }
};