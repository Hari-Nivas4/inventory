#pragma once
#include <bits/stdc++.h>
using namespace std;
#include "Customer.h"

class DB
{
public:
    static map<string, Customer *> userDb;
    static map<string, int> categoryStock;
    static map<string, vector<string>> supplier;
    static map<string, vector<string>> datefilter;
    static map<string, vector<string>> orders;
    DB() {}
    void addNewUser(Customer *c)
    {
        userDb[c->getuserId()] = c;
    }
    void viewAllUser()
    {
        for (auto it : userDb)
        {
            cout << it.first << " " << it.second->getName() << " " << it.second->getPhoneNumber() << '\n';
        }
    }
    Customer *getUserDetails(string userId, string password)
    {
        if (userDb.find(userId) != userDb.end())
        {
            string originalpassword = userDb[userId]->getPassword();
            if (password == originalpassword)
            {
                return userDb[userId];
            }
            else
            {
                return nullptr;
            }
        }
        else
        {
            return nullptr;
        }
    }
    void printUserdetails(Customer *c)
    {
        cout << " Name : " << c->getName() << '\n';
        cout << " email : " << c->getEmail() << '\n';
        cout << " UserId : " << c->getuserId() << '\n';
        cout << " role : " << c->getUserRole() << '\n';
        cout << " PhoneNumber: " << c->getPhoneNumber() << '\n';
    }
    void addUserorder(string id, string val)
    {
        orders[id].push_back(val);
    }
    bool orderedbyuser(string name, int kg)
    {
        int val = categoryStock[name];
        if ((val - kg) >= 0)
        {
            categoryStock[name] = val - kg;
            return true;
        }
            else
            {
                cout << "not have much sufficient........... to order\n";
                return false;
            }
        }
        void viewOrdersHistory(string id)
        {
            if (orders[id].size() == 0)
            {
                cout << "No Order of history \n";
                return;
            }
            for (auto it : orders[id])
            {
                cout << it << '\n';
            }
        }
        void addItems(string c, int l)
        {
            categoryStock[c] = l;
        }
        void addTheCategoryBySupplier(string s, string d)
        {
            supplier[s].push_back(d);
        }
        void addDatefilter(string date, string s)
        {
            datefilter[date].push_back(s);
        }
        bool deleteItems(string s)
        {
            if (categoryStock.find(s) != categoryStock.end())
            {
                categoryStock.erase(s);
                return true;
            }
            else
            {
                return false;
            }
        }
        bool updateItem(string s, int val)
        {
            if (categoryStock.find(s) != categoryStock.end())
            {
                categoryStock[s] = val;
            }
            else
            {
                return false;
            }
        }
        void viewAllItems()
        {
            if (categoryStock.size() == 0)
            {
                cout << "No items are available.............................\n";
            }
            for (auto it : categoryStock)
            {
                cout << it.first << "    --    " << it.second << '\n';
            }
        }
        void filterByCategory(string c)
        {
            cout << c << "       --   " << categoryStock[c] << '\n';
        }
        void filterByStockLevel(int val)
        {
            for (auto it : categoryStock)
            {
                if (it.second == val)
                {
                    cout << it.first << "     --       " << it.second << '\n';
                }
            }
        }
        void filterBysupplierName(string name)
        {
            if (supplier.find(name) != supplier.end())
            {
                for (auto it : supplier[name])
                {
                    cout << it << '\n';
                }
            }
            else
            {
                cout << " Invalid the supplierName \n";
            }
        }
        void filterByDate(string c)
        {
            if (datefilter.find(c) != datefilter.end())
            {
                for (auto it : datefilter[c])
                {
                    cout << it << '\n';
                }
            }
            else
            {
                cout << " No stock on that day........... \n";
            }
        }
    };

    map<string, Customer *> DB ::userDb = {};
    map<string, int> DB::categoryStock = {};
    map<string, vector<string>> DB::supplier = {};
    map<string, vector<string>> DB::datefilter = {};
    map<string, vector<string>> DB::orders = {};