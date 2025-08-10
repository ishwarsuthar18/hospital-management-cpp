#ifndef PATIENT_H
#define PATIENT_H
#include<bits/stdc++.h>
using namespace std;
class Patient{
    private:
    string name;
    int age;
    string gender;
    string disease;
    string admission_date;
    int ID;
    public:
    Patient();
    Patient(string name, int age,string gender,string disease,string admission_date,int ID);
    
    void display()const;
    void input();

    //getters

    string getname()const{return name;}
    int getage()const{return age;}
    string getgender()const{return gender;}
    string getdisease()const{return disease;}
    string getadmission_date()const{return admission_date;}
    int getID()const{return ID;}

    
};
#endif