#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Abstract base class
class Employee {
protected:
    string name;
    int employeeID;
    double salary;

public:
    Employee(const string& n, int id, double s)
        : name(n), employeeID(id), salary(s) {}

    void displayEmployee() const {
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: R" << fixed << setprecision(2) << salary << endl;
    } 

    virtual void displayRole() const = 0;
    virtual double calculateAnnualBonus() const = 0;
    virtual void displayAdditionalDetails() const = 0;

    virtual ~Employee() = default;
};

// Derived class 1
class Lecturer : public Employee {
private:
    string subject;

public:
    Lecturer(const string& n, int id, double s,
             const string& sub)
        : Employee(n, id, s), subject(sub) {}

    void displayRole() const override {
        cout << "Role: Lecturer" << endl;
    }

    void displayAdditionalDetails() const override {
        cout << "Subject: " << subject << endl;
    }
    
    double calculateAnnualBonus() const override {
        return salary*12*0.10; // 10% of annual salary
    }
};

// Derived class 2
class Administrator : public Employee {
private:
    string department;

public:
    Administrator(const string& n, int id, double s,
                  const string& dept)
        : Employee(n, id, s), department(dept) {}

    void displayRole() const override {
        cout << "Role: Administrator" << endl;
    }

    double calculateAnnualBonus() const override {
        return salary*12*0.08; // 8% of annual salary
    }

    void displayAdditionalDetails() const override {
        cout << "Department: " << department << endl;
    }
};

// Derived class 3
class Researcher : public Employee {
private:
    string researchArea;

public:
    Researcher(const string& n, int id, double s,
               const string& area)
        : Employee(n, id, s), researchArea(area) {}

    void displayRole() const override {
        cout << "Role: Researcher" << endl;
    }

    void displayAdditionalDetails() const override {
        cout << "Research Area: " << researchArea << endl;
    }

    double calculateAnnualBonus() const override {
        return salary*12*0.15; // 15% of annual salary
    }
};

class TechnicalSupport : public Employee {
    private:
        string specialisation;
    public:
        TechnicalSupport(const string& n, int id, double s, const string& spec)
            : Employee(n, id, s), specialisation(spec) {}

        void displayRole() const override {
            cout << "Role: Technical Support" << endl;
        }

        void displayAdditionalDetails() const override {
            cout << "Specialisation: " << specialisation << endl;
        }

        double calculateAnnualBonus() const override {
            return salary*12*0.05; // 5% of annual salary
        }
};


int main() {

    Lecturer lecturer(
        "Dr. Smith", 101, 75000, "Mathematics"
    );

    Administrator administrator(
        "Mr. Johnson", 102, 80000, "Human Resources"
    );

    Researcher researcher(
        "Dr. Brown", 103, 85000, "Artificial Intelligence"
    );

    TechnicalSupport techSupport(
        "Ms. Davis", 104, 70000, "Network Administration"
    );

    Employee* employees[] = {
        &lecturer,
        &administrator,
        &researcher,
        &techSupport,
    };

    for (Employee* employee : employees) {
        employee->displayEmployee();
        employee->displayRole();
        employee->displayAdditionalDetails();
        cout << "Annual Bonus: R" << fixed << setprecision(2) << employee->calculateAnnualBonus() << endl;
        cout << "\n------------------------------------------------\n";
    }

    return 0;
}