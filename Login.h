#pragma once
#include <bits/stdc++.h>
using namespace std;
#include "Customer.h"
#include "DB.h"
#include "Admin.h"
#include "Staff.h"
#include "UserCustomer.h"
class Login
{
public:
    DB dataInstant;
    Login()
    {
        string userId;
        string password;
        Customer *c;
        while (true)
        {
            cout << " Enter Your UserId :";
            cin >> userId;
            cout << " Enter Your password :";
            cin >> password;
            c = dataInstant.getUserDetails(userId, password);
            if (c == nullptr)
            {
                continue;
            }
            else{
                break;
            }
        }
        if(c->getUserRole() == "admin"){
            Admin A;
        }
        else if( c->getUserRole() == "staff"){
            Staff s;
        }
        else{
            UserCustomer u(c);
        }
    }
};