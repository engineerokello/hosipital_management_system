#include <iostream>
using namespace std;

// Base Class
class Person {
protected:
    string name;
    int age;
    int id;

public:
    void setDetails(string n, int a, int i) {
        name = n;

        try {
            if (a < 0)
                throw "Invalid age!";
            age = a;
        } catch (const char* msg) {
            cout << msg << endl;
            age = 0;
        }

        id = i;
    }

    virtual void display() {
        cout << "Name: " << name << " Age: " << age << " ID: " << id << endl;
    }
};

// Patient Class
class Patient : public Person {
private:
    string disease;
    string priority;

public:
    Patient() {}

    ~Patient() {
        cout << "\n[Patient record closed]\n";
    }

    void setPatient(string n, int a, int i, string d, string p) {
        setDetails(n, a, i);
        disease = d;
        priority = p;
    }

    void display() override {
        cout << "\n--- Patient Details ---\n";
        cout << "Name: " << name << "\nAge: " << age << "\nID: " << id;
        cout << "\nDisease: " << disease;
        cout << "\nPriority: " << priority << endl;
    }
};

// Doctor Class
class Doctor : public Person {
private:
    string specialization;

public:
    void setDoctor(string n, int a, int i, string s) {
        setDetails(n, a, i);
        specialization = s;
    }

    void display() override {
        cout << "\n--- Doctor Details ---\n";
        cout << "Name: " << name << "\nAge: " << age << "\nID: " << id;
        cout << "\nSpecialization: " << specialization << endl;
    }
};

// Function Overloading
void bookAppointment(int patientID) {
    cout << "Appointment booked for Patient ID: " << patientID << endl;
}

void bookAppointment(int patientID, int doctorID) {
    cout << "Appointment booked for Patient ID: " << patientID;
    cout << " with Doctor ID: " << doctorID << endl;
}

int main() {
    Patient p1;
    Doctor d1;

    int choice;

    do {
        cout << "\n===== HOSPITAL MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Patient\n";
        cout << "2. Add Doctor\n";
        cout << "3. Display Patient\n";
        cout << "4. Display Doctor\n";
        cout << "5. Book Appointment\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            string name, disease, priority;
            int age, id;

            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Disease: ";
            cin >> disease;
            cout << "Enter Priority (Normal/Urgent/Critical): ";
            cin >> priority;

            p1.setPatient(name, age, id, disease, priority);
            break;
        }

        case 2: {
            string name, specialization;
            int age, id;

            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Specialization: ";
            cin >> specialization;

            d1.setDoctor(name, age, id, specialization);
            break;
        }

        case 3:
            p1.display();
            break;

        case 4:
            d1.display();
            break;

        case 5: {
            int pid, did;
            cout << "Enter Patient ID: ";
            cin >> pid;
            cout << "Enter Doctor ID: ";
            cin >> did;
            bookAppointment(pid, did);
            break;
        }

        case 6:
            cout << "Exiting system...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}