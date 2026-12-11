#include <iostream>
#include <string>
using namespace std;

// Function template to display values of different data types
template <typename T>
void displayValue(const string& label, const T& val) {
    cout << label << ": " << val << endl;
}

class Person {
protected:
    int id;
    string name;
public:
    Person(int id = 0, string name = "Unknown") : id(id), name(name) {}
    virtual void displayRole() const {
        cout << "Person -> ID: " << id << ", Name: " << name << endl;
    }
    virtual ~Person() {}
};

class AcademicStaff : virtual public Person {
protected:
    string researchArea;
public:
    AcademicStaff(int id, string name, string area)
        : Person(id, name), researchArea(area) {}

    void displayRole() const override {
        cout << "Academic Staff -> " << name << " (Research: " << researchArea << ")" << endl;
    }
};

class AdministrativeStaff : virtual public Person {
protected:
    string officeTitle;
public:
    AdministrativeStaff(int id, string name, string title)
        : Person(id, name), officeTitle(title) {}

    void displayRole() const override {
        cout << "Administrative Staff -> " << name << " (Title: " << officeTitle << ")" << endl;
    }
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
private:
    string departmentName;
public:
    DepartmentHead(int id, string name, string area, string title, string dept)
        : Person(id, name),
          AcademicStaff(id, name, area),
          AdministrativeStaff(id, name, title),
          departmentName(dept) {}

    void displayRole() const override {
        cout << "Department Head -> " << name << " (ID: " << id << ")\n"
             << "  Department: " << departmentName << "\n"
             << "  Academic Focus: " << researchArea << "\n"
             << "  Admin Role: " << officeTitle << endl;
    }
};

int main() {
    DepartmentHead head(1001, "Dr. Mahbubur Rahman", "Distributed Systems", "Chair of Department", "Computer Science & Engineering");

    // Dynamic binding through base-class pointer
    Person* personPtr = &head;
    personPtr->displayRole();

    cout << "\n--- Using Function Template displayValue() ---" << endl;
    displayValue("Department Code", 402);
    displayValue("Annual Budget ($)", 125000.75);
    displayValue("Department Status", string("Active"));

    return 0;
}
