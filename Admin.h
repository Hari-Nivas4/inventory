#pragma once
#include <bits/stdc++.h>
using namespace std;
#include "DB.h"
#include "Inventory.h"
class Admin
{
public:
    Inventory i;
    DB dataInstant;
    Admin()
    {
        string val;
        do
        {
            cout << "-----------------------------------------------------------------------------------------------\n";
            cout << "1. View all the inventory items \n 2 .Filter items by category \n 3 . filter items by Supplier \n 4. Filter items by stock level \n 5 . Filter items by date added \n 6 . Add new inventory item \n 7 . update inventory item \n 8 . delete inventory \n 9 .exits \n";
            
            cout << "Enter the choice Above admin ! : ";
            cin >> val;
            if (val == "1")
            {
                dataInstant.viewAllItems();
            }
            else if (val == "2")
            {
                string c;
                cout << "Enter the Category : ";
                cin >> c;
                dataInstant.filterByCategory(c);
            }
            else if (val == "3")
            {
                string c;
                cout << "Enter the supplierName : ";
                cin >> c;
                dataInstant.filterBysupplierName(c);
            }
            else if (val == "4")
            {
                int c;
                cout << "Enter the stock level : ";
                cin >> c;
                dataInstant.filterByStockLevel(c);
            }
            else if (val == "5")
            {
                string c;
                cout << "Enter the date : ";
                cin >> c;
                dataInstant.filterByDate(c);
            }
            else if (val == "6")
            {
                i.addNewItems();
            }
            else if (val == "7")
            {
                i.updateItems();
            }
            else if (val == "8")
            {
                i.deleteitems();
            }
            else if (val == "9")
            {
                break;
            }
            else
            {
                cout << "Invalid Number...... \n";
            }
            cout << "-----------------------------------------------------------------------------------------------\n";
        } while (val != "10");
    }
};

