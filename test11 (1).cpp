// #include <iostream>
// using namespace std;
// class Employee {
// private:
//     int code;
//     string name;
//     char sex;
//     float salary;
// public:
//     Employee() {
//         cout << "This is a default constructor" << endl;
//         code = 101;
//         name = "Phang Viphath";
//         sex = 'M';
//         salary = 300.0;
//     }
//     Employee(int code, string name, char sex, float salary) {
//         cout << "This is a constructor with parameter" << endl;
//         this->code = code;
//         this->name = name;
//         this->sex = sex;
//         this->salary = salary;
//     }
//     void output() {
//         cout << "Code: " << code << endl;
//         cout << "Name: " << name << endl;
//         cout << "Sex: " << sex << endl;
//         cout << "Salary: " << salary << endl;
//     }
// };
// int main() {
//     system("cls");
//     system("color a");
//     Employee emp1;
//     emp1.output();

//     Employee emp2(102, "Da Van", 'F', 100.0);
//     emp2.output();

//     Employee emp3(103, "Muy Yi", 'F', 200.0);
//     emp3.output();

//     return 0;
// }
// #include <iostream>
// #include <string>
// using namespace std;

// class Employee {
// private:
//     int code;
//     string name;
//     char sex;
//     float salary;

// public:
//     // Default constructor
//     Employee() {
//         cout << "This is a default constructor" << endl;
//         cout << "Enter code: ";
//         cin >> code;
//         cout << "Enter name: ";
//         cin.ignore();
//         getline(cin, name);
//         cout << "Enter sex (M/F): ";
//         cin >> sex;
//         cout << "Enter salary: ";
//         cin >> salary;
//     }

//     // Parameterized constructor
//     Employee(int c, string n, char s, float sal) : code(c), name(n), sex(s), salary(sal) {
//         cout << "This is a constructor with parameters" << endl;
//     }

//     // Function to display employee details
//     void display() {
//         cout << "Code: " << code << endl;
//         cout << "Name: " << name << endl;
//         cout << "Sex: " << sex << endl;
//         cout << "Salary: " << salary << endl;
//     }
// };

// int main() {
//     // Creating an object using the default constructor
//     Employee emp1;
//     emp1.display();

//     cout << endl;

//     // Creating an object using the parameterized constructor
//     Employee emp2(102, "Da Van", 'F', 1200.0);
//     emp2.display();

//     return 0;
// }
// #include <iostream>
// #include <string>

// using namespace std;

// class Employee {
// private:
//     int code;         // Employee code
//     string name;      // Employee name
//     char sex;         // Employee gender (M/F)
//     float salary;     // Employee salary

// public:
//     // Default constructor
//     Employee() {
//         cout << "This is a default constructor\n" << endl;
        
//         // Input employee details
//         cout << "Enter code: ";
//         cin >> code;
//         cin.ignore(); // Clear newline character from the input buffer

//         cout << "Enter name: ";
//         getline(cin, name);

//         cout << "Enter sex (M/F): ";
//         cin >> sex;

//         cout << "Enter salary: ";
//         cin >> salary;

//         cout << "\nEmployee details entered successfully.\n" << endl;
//     }

//     // Parameterized constructor
//     Employee(int c, const string& n, char s, float sal) 
//         : code(c), name(n), sex(s), salary(sal) {
//         cout << "This is a constructor with parameters\n" << endl;
//     }

//     // Function to display employee details
//     void display() const {
//         cout << "Employee Details:" << endl;
//         cout << "-----------------" << endl;
//         cout << "Code   : " << code << endl;
//         cout << "Name   : " << name << endl;
//         cout << "Sex    : " << (sex == 'M' ? "Male" : "Female") << endl;
//         cout << "Salary : $" << salary << endl;
//     }
// };

// int main() {
//     // Create an object using the default constructor
//     Employee emp1;
//     emp1.display();

//     cout << "\n";

//     // Create an object using the parameterized constructor
//     Employee emp2(102, "Da Van", 'F', 1200.0);
//     emp2.display();

//     return 0;
// }
#include <iostream>
#include <iomanip>  // For setting output precision
#include <string>

using namespace std;

class Employee {
private:
    int code;         // Employee code
    string name;      // Employee name
    char sex;         // Employee gender (M/F)
    float salary;     // Employee salary

    // Helper function to validate and set gender
    char validateGender(char s) {
        s = toupper(s);
        while (s != 'M' && s != 'F') {
            cout << "Invalid input. Enter sex (M/F): ";
            cin >> s;
            s = toupper(s);
        }
        return s;
    }

public:
    // Default constructor
    Employee() {
        cout << "Creating an employee record using the default constructor\n" << endl;
        
        // Input employee details
        cout << "Enter code: ";
        cin >> code;
        cin.ignore(); // Clear newline character from the input buffer

        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter sex (M/F): ";
        cin >> sex;
        sex = validateGender(sex); // Validate the gender input

        cout << "Enter salary: $";
        cin >> salary;

        cout << "\nEmployee details entered successfully.\n" << endl;
    }

    // Parameterized constructor
    Employee(int c, const string& n, char s, float sal) 
        : code(c), name(n), sex(validateGender(s)), salary(sal) {
        cout << "Creating an employee record using the parameterized constructor\n" << endl;
    }

    // Function to display employee details
    void display() const {
        cout << "Employee Details:" << endl;
        cout << "-----------------" << endl;
        cout << "Code   : " << code << endl;
        cout << "Name   : " << name << endl;
        cout << "Sex    : " << (sex == 'M' ? "Male" : "Female") << endl;
        cout << "Salary : $" << fixed << setprecision(2) << salary << endl;
    }
};

int main() {
    // Create an object using the default constructor
    Employee emp1;
    emp1.display();

    cout << "\n";

    // Create an object using the parameterized constructor
    Employee emp2(102, "Da Van", 'F', 1200.0);
    emp2.display();

    return 0;
}