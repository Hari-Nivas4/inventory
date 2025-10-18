#pragma once
#include <bits/stdc++.h>
using namespace std;
#include "Customer.h"
#include "DB.h"
class UserCustomer
{
public:
    DB dataInstant;
    UserCustomer(Customer *c)
    {
        string val;
        do
        {
            cout << "-----------------------------------------------------------------------------------------------\n";
            cout << " 1 . View Profile \n 2 . Edit Profile \n 3 . place the orders \n 4 . View order history \n 5 . Order status \n 6 . exits\n";
            cout << "Enter the listed above :";
            cin >> val;
            if (val == "1")
            {
                dataInstant.printUserdetails(c);
            }
            else if (val == "2")
            {
                string name;
                string phoneNumber;
                string email;
                string password;
                cin.ignore();
                cout << "Enter the Name: ";
                getline(cin, name);
                cout << "Enter the phoneNumber: ";
                getline(cin, phoneNumber);
                cout << "Enter the email: ";
                getline(cin, email);
                cout << "Enter the password: ";
                getline(cin, password);
                c->setName(name);
                c->setPassword(password);
                c->setEmail(email);
                c->setPhoneNumber(phoneNumber);
            }
            else if (val == "3")
            {
                dataInstant.viewAllItems();
                int value;
                cout << "Note : order below or equal to the quantity..........\n";
                cout << "Enter the Number of items to be order : ";
                cin >> value;
                for (int i = 0; i < value; i++)
                {
                    string category;
                    string kg;
                    cout << "Enter the Name of the category :";
                    cin >> category;
                    cout << "Enter the kg for that category :";
                    cin >> kg;
                    if(dataInstant.orderedbyuser(category , stoi(kg))) dataInstant.addUserorder(c->getuserId(), category + "    " + kg);
                }
            }
            else if (val == "4")
            {
                dataInstant.viewOrdersHistory(c->getuserId());
            }
            else if( val == "6"){
                break;
            }
            else
            {
                cout << "Invalid number.................\n";
            }
            cout << "-----------------------------------------------------------------------------------------------\n";
        } while (val != "6");
    }
};
