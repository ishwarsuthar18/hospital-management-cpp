#include<bits/stdc++.h>
#include "patient.h"
using namespace std;  
vector<Patient>Patientlist;
    Patient::Patient(){
        
    }
    Patient::Patient(string name,int age,string gender,string disease,string admission_date,int ID){
       this->name=name;
       this->age=age; 
       this->gender=gender;
       this->disease=disease;
       this->admission_date=admission_date;
       this->ID=ID;
    };
    void Patient::display() const{
        cout<<"       ******WELCOME******      ";
        cout<<'\n';
        cout<<"--------------------------------------------";
        cout<<"Name:           "<<name<<endl;
        cout<<"Patient Id:     "<<ID<<endl;
        cout<<"Age:            "<<age<<endl;
        cout<<"Gender:         "<<gender<<endl;
        cout<<"Disease:        "<<disease<<endl;
        cout<<"Admission_date: "<<admission_date<<endl;
        cout<<"--------------------------------------------";

    }
    void Patient::input(){
        cout<<"Enter Patient Id: ";
        cin>>ID;
        cin.ignore();// to clear new line from buffer

        cout<<"Enter Patient Name: ";
        getline(cin,name);

        cout<<"Enter Patient Age: ";
        cin>>age;
        cin.ignore();

        cout<<"Enter Patient Gender: ";
        getline(cin,gender);

        cout<<"Enter Patient disease: ";
        getline(cin,disease);

        cout<<"Enter admission_date (DD-MM-YYYY):  ";
        getline(cin,admission_date);

        cout<<"****THANKS FOR PROVIDING DATA****";
    }
    void addPatient(){
        Patient p;
        p.input();
        Patientlist.push_back(p);
        cout<<"-------Patient added sucessfully-------";
    }
    void searchPatient(){
        int ID;
        bool found=false;
        cout<<"Enter Patient ID:";
        cin>>ID;
        for(const auto& p :Patientlist){
            if(p.getID()==ID){
                p.display();
                found=true;
                break;
            }
        }
        if(!found){
            cout<<"______PATIENT NOT FOUND!!!!_______";}
        
    }
    void deletePatient(){
        int ID;
        bool found=false;
        cout<<"Enter Patient ID (u wanna remove):";
        // now find doctor by id 
    
    
           for(auto it=Patientlist.begin();it!=Patientlist.end();++it){
            if(it->getID()==ID){
                Patientlist.erase(it);
                cout<<'\n'<<"PATIENT REMOVED SUCESSFULLY"<<'\n';
                found=true;
            }
           }
        if(!found){
            cout<<'\n'<<"PATIENT NOT FOUND!!";
        }
        

    }
    void showallPatient(){
        if(Patientlist.empty()){
            cout<<"________NO RESULT FOUND________";
            return;
        }
    
        for(const auto& p : Patientlist){
            p.display();
        } 
    }
