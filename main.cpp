#include <iostream>
#include <vector>
#include <conio.h>  // for _getch() in Windows
#include "doctors.h"
#include "patient.h"

using namespace std;

// Global vectors for storing doctor and patient data
vector<Doctor> DoctorList;
vector<Patient> PatientList;

// 🔐 Login system
bool login() {
    string username, password;
    string correctUsername = "admin";
    string correctPassword = "1234";

    cout << "\n==========================" << endl;
    cout << "      LOGIN REQUIRED      " << endl;
    cout << "==========================\n";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    char ch = _getch();
    while (ch != 13) { // Enter key ASCII
        if (ch == 8 && !password.empty()) {
            cout << "\b \b";
            password.pop_back();
        } else if (ch != 8) {
            password += ch;
            cout << '*';
        }
        ch = _getch();
    }

    cout << "\n";

    if (username == correctUsername && password == correctPassword) {
        cout << "\n✅ Login Successful!\n";
        return true;
    } else {
        cout << "\n❌ Incorrect Username or Password!\n";
        return false;
    }
}

// 👨‍⚕️ Doctor Management Menu
void doctorMenu() {
    int choice;
    do {
        cout << "\n===== DOCTOR MENU =====\n";
        cout << "1. Add Doctor\n";
        cout << "2. Search Doctor by ID\n";
        cout << "3. Display All Doctors\n";
        cout << "4. Back to Main Menu\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                Doctor d;
                d.adddoctor();
                DoctorList.push_back(d);
                break;
            }
            case 2: {
                int id;
                cout << "Enter Doctor ID to search: ";
                cin >> id;
                bool found = false;
                for (auto& d : DoctorList) {
                    if (d.ID == id) {
                        d.display();
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "❌ Doctor not found!\n";
                break;
            }
            case 3: {
                if (DoctorList.empty()) {
                    cout << "📭 No doctors added yet.\n";
                } else {
                    for (auto& d : DoctorList)
                        d.display();
                }
                break;
            }
            case 4: break;
            default: cout << "⚠️ Invalid choice.\n";
        }
    } while (choice != 4);
}

// 🧑‍⚕️ Patient Management Menu
void patientMenu() {
    int choice;
    do {
        cout << "\n===== PATIENT MENU =====\n";
        cout << "1. Add Patient\n";
        cout << "2. Search Patient by ID\n";
        cout << "3. Display All Patients\n";
        cout << "4. Back to Main Menu\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                Patient p;
                p.input();
                PatientList.push_back(p);
                break;
            }
            case 2: {
                int ID;
                cout << "Enter Patient ID to search: ";
                cin >> ID;
                bool found = false;
                for (auto& p : PatientList) {
                    if (p.getID()== ID) {
                        p.display();
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "❌ Patient not found!\n";
                break;
            }
            case 3: {
                if (PatientList.empty()) {
                    cout << "📭 No patients added yet.\n";
                } else {
                    for (auto& p : PatientList)
                        p.display();
                }
                break;
            }
            case 4: break;
            default: cout << "⚠️ Invalid choice.\n";
        }
    } while (choice != 4);
}


int main() {
    int attempts = 3;
    while (attempts--) {
        if (login()) break;
        else {
            if (attempts == 0) {
                cout << "\n🔒 Too many failed attempts. Exiting.\n";
                return 0;
            }
            cout << "Try again! (" << attempts << " attempts left)\n";
        }
    }

    int choice;
    do {
        cout << "\n==============================\n";
        cout << "   HOSPITAL MANAGEMENT MENU   \n";
        cout << "==============================\n";
        cout << "1. Doctor Management\n";
        cout << "2. Patient Management\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: doctorMenu(); break;
            case 2: patientMenu(); break;
            case 3: cout << "👋 Exiting Program. Stay safe!\n"; break;
            default: cout << "⚠️ Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
