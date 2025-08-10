#ifndef DOCTOR_H
#define DOCTOR_H
#include<bits/stdc++.h>
#include<string>
#include<vector>
using namespace std;

class Doctor{
public:
        string name;
        int ID;
        string phone;   
    
        
        Doctor();
        Doctor(string name, int ID, string phone);
        void display ()const;
        void adddoctor();
};
#endif