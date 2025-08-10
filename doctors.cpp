#include<bits/stdc++.h>
using namespace std;
#include "doctors.h"
vector<Doctor> doctorlist;

// default constructor
Doctor::Doctor(){}
// grow some fucking balls 
Doctor::Doctor(string name,int ID, string phone){
    this->name=name;
    this->ID=ID;
    this->phone=phone;
}
void Doctor::display() const{  
    cout<<"^^^^^^DOCTOR DETAILS^^^^^^"<<'\n';
    cout<<"___________________________"<<'\n';
    cout<<"Name: "<<name<<'\n';
    cout<<"ID:   "<<ID<<'\n';
    cout<<"phone:"<<phone<<'\n';
    cout<<"____________________________"<<'\n'; 
}
void Doctor::adddoctor(){
    int ID;
    string name,phone;
    cout<<"-----Enter details here-----"<<'\n';
    cout<<"Enter Doctor Name:";
    cin>>name;
    cout<<'\n';
    cout<<"Enter Doctor ID:";
    cin>>ID;
    cout<<'\n';
    cout<<"Enter phone Number:";
    cin>>phone;
    Doctor doc(name,ID,phone);
    doctorlist.push_back(doc);// add doctor data too 

    cout<<"________DOCTOR ADDED SUCESSFULLY_______";
}
void displayalldoctor(){
    if(doctorlist.empty()){
        cout<<"______NO RESULT FOUND_____";
        return;
    }

    for(const auto& doc : doctorlist){
        doc.display();
    } 
}
void searchdoctor(){
    int ID;
    bool found=false;
    cout<<"Enter Doctor ID:";
    cin>>ID;
    for(const auto&doc :doctorlist){
        if(doc.ID==ID){
            doc.display();
            found=true;
        }
    }
    if(!found){
        cout<<"______DOCTOR NOT FOUND!!!!_______";}
    
}
void deletedoctor(){
    int ID;
    bool found=false;
    cout<<"Enter doctor ID (u wanna remove):";
    // now find doctor by id 


       for(auto it=doctorlist.begin();it!=doctorlist.end();++it){
        if(it->ID==ID){
            doctorlist.erase(it);
            cout<<'\n'<<"DOCTOR REMOVED SUCESSFULLY";
            found=true;
        }
       }
       if(!found){
        cout<<'\n'<<"_______DOCTOR NOT FOUND!!______";
       } 
}