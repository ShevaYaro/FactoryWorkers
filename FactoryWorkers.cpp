#include <iostream>
#include <string>
#include <iomanip>

using namespace std;


//The Employee Class
class Employee {
private:
    string name;
    string employeeNumber;
    string hireDate;

public:
    // Default Constructor
    Employee() : name(""), employeeNumber(""), hireDate("") {}

    // Parameterized Constructor
    Employee(string n, string num, string date) : name(n), employeeNumber(num), hireDate(date) {}

    // Accessors (Getters)
    string getName() const { return name; }
    string getEmployeeNumber() const { return employeeNumber; }
    string getHireDate() const { return hireDate; }

    // Mutators (Setters)
    // Precondition: n is a non-empty string representing the name
    // Postcondition: member variable name is updated
    void setName(string n) { name = n; }

    // Precondition: num is a valid employee ID
    // Postcondition: member variable employeeNumber is updated
    void setEmployeeNumber(string num) { employeeNumber = num; }

    // Precondition: date is a string in MM/DD/YYYY format
    // Postcondition: member variable hireDate is updated
    void setHireDate(string date) { hireDate = date; }

    // Print function
    void printEmployee() const {
        cout << "Name: " << name << endl;
        cout << "Employee Number: " << employeeNumber << endl;
        cout << "Hire Date: " << hireDate << endl;
    }
};


// The ProductionWorker Class

class ProductionWorker : public Employee { 
private:
    int shift;
    double hourlyPayRate;

public:
    // Default Constructor
    ProductionWorker() : Employee(), shift(1), hourlyPayRate(0.0) {}

    // Parameterized Constructor
    ProductionWorker(string n, string num, string date, int s, double rate)
        : Employee(n, num, date), shift(s), hourlyPayRate(rate) {}

    // Accessors
    int getShift() const { return shift; }
    double getHourlyPayRate() const { return hourlyPayRate; }

    // Mutators
    // Precondition: s is 1 (Day) or 2 (Night)
    void setShift(int s) { shift = s; }
    void setHourlyPayRate(double rate) { hourlyPayRate = rate; }

    // Print function that calls base class print
    void printProductionWorker() const {
        printEmployee();
        cout << "Shift: " << (shift == 1 ? "Day" : "Night") << endl;
        cout << "Hourly Pay Rate: $" << fixed << setprecision(2) << hourlyPayRate << endl;
    }
};


// The ShiftSupervisor Class

class ShiftSupervisor : public Employee {
private:
    double annualSalary;
    double annualProductionBonus;

public:
    // Default Constructor
    ShiftSupervisor() : Employee(), annualSalary(0.0), annualProductionBonus(0.0) {}

    // Parameterized Constructor
    ShiftSupervisor(string n, string num, string date, double salary, double bonus)
        : Employee(n, num, date), annualSalary(salary), annualProductionBonus(bonus) {}

    // Accessors
    double getAnnualSalary() const { return annualSalary; }
    double getAnnualProductionBonus() const { return annualProductionBonus; }

    // Mutators
    void setAnnualSalary(double salary) { annualSalary = salary; }
    void setAnnualProductionBonus(double bonus) { annualProductionBonus = bonus; }

    // Print function that calls base class print
    void printShiftSupervisor() const {
        printEmployee();
        cout << "Annual Salary: $" << fixed << setprecision(2) << annualSalary << endl;
        cout << "Annual Production Bonus: $" << annualProductionBonus << endl;
    }
};


// The TeamLeader Class

class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

public:
    // Default Constructor
    TeamLeader() : ProductionWorker(), monthlyBonus(0.0), requiredTrainingHours(0), attendedTrainingHours(0) {}

    // Parameterized Constructor
    TeamLeader(string n, string num, string date, int s, double rate, double bonus, int reqHours, int attHours)
        : ProductionWorker(n, num, date, s, rate),
        monthlyBonus(bonus),
        requiredTrainingHours(reqHours),
        attendedTrainingHours(attHours) {}

    // Accessors
    double getMonthlyBonus() const { return monthlyBonus; }
    int getRequiredTrainingHours() const { return requiredTrainingHours; }
    int getAttendedTrainingHours() const { return attendedTrainingHours; }

    // Mutators
    void setMonthlyBonus(double bonus) { monthlyBonus = bonus; }
    void setRequiredTrainingHours(int hours) { requiredTrainingHours = hours; }
    void setAttendedTrainingHours(int hours) { attendedTrainingHours = hours; }

    // Print function that calls parent class print
    void printTeamLeader() const {
        printProductionWorker();
        cout << "Monthly Bonus: $" << fixed << setprecision(2) << monthlyBonus << endl;
        cout << "Required Training Hours: " << requiredTrainingHours << endl;
        cout << "Attended Training Hours: " << attendedTrainingHours << endl;
    }
};


int main() {
    // 1. Create two ProductionWorker objects
    cout << "--- Production Worker 1 ---" << endl;
    ProductionWorker pw1("John Smith", "101", "1/1/2022", 1, 25.50);
    pw1.printProductionWorker();
    cout << endl;

    cout << "--- Production Worker 2 ---" << endl;
    ProductionWorker pw2("Joan Jones", "102", "2/15/2023", 2, 28.75);
    pw2.printProductionWorker();
    cout << endl;

    // 2. Create one ShiftSupervisor object
    cout << "--- Shift Supervisor ---" << endl;
    ShiftSupervisor ss("Alice Johnson", "201", "3/10/2020", 75000.00, 5000.00);
    ss.printShiftSupervisor();
    cout << endl;

    // 3. Create one TeamLeader object
    cout << "--- Team Leader ---" << endl;
    TeamLeader tl("Bob Wilson", "301", "5/20/2021", 1, 30.00, 500.00, 20, 10);
    tl.printTeamLeader();
    cout << endl;

    return 0;
}