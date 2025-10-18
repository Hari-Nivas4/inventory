#pragma once
#include <bits/stdc++.h>
using namespace std ;

class Customer{
protected:
    string name;
    string phoneNumber;
    string email;
    string password;
    string role;
    string userId;
public:
    static int count;
    Customer(){
        this->role = "customer";
        takeInput();
    }
    void takeInput(){
        cin.ignore();
        cout << "Enter the Name: ";
        getline(cin,this->name);
        cout << "Enter the phoneNumber: ";
        getline( cin , this->phoneNumber);
        cout << "Enter the email: ";
        getline( cin , this->email);
        cout << "Enter the password: ";
        getline( cin , this->password);
        this->userId = this->role +to_string(count++);
    }
    string getuserId(){
        return this->userId;
    }
    string getName(){
        return this->name;
    }
    string getPhoneNumber(){
        return this->phoneNumber;
    }
    string getEmail(){
        return this->email;
    }
    string getPassword(){
        return this->password;
    }
    string getUserRole(){
        return this->role;
    }
    void setName(string name){
        this->name = name;
    }
    void setPhoneNumber(string phno){
        this->phoneNumber = phno;
    }
    void setEmail(string email){
        this->email = email;
    }
    void setPassword(string password){
        this->password = password;
    }
};

class Admins : public Customer{
public:
    Admins(){
        this->role = "admin";
        this->userId = this->role + to_string(count++);
    }
    string getuserId(){
        return this->userId;
    }
    string getUserRole(){
        return this->role;
    }
};

class Staffs : public Customer{
public:
    Staffs(){
        this->role = "staff";
        this->userId = this->role + to_string(count++);
    }
    string getuserId(){
        return this->userId;
    }
    string getUserRole(){
        return this->role;
    }
};

int Customer::count = 0;