#include <iostream>
#include <iomanip>
using namespace std;

class Employee {
private:
    int id, bonus;
    string name, sex, position;
    float salary, amount;

public:
    void input() {
        cout << "Input ID       : "; cin >> id; cin.ignore();
        cout << "Input Name     : "; getline(cin, name);
        cout << "Input Sex      : "; cin >> sex;
        cout << "Input Salary   : "; cin >> salary; cin.ignore();
        cout << "Input Position : "; getline(cin, position);
    }
    float Amount() {
        if (position == "Manager" || position == "manager") {
            bonus = 20;
        } else if (position == "Accounting" || position == "accounting") {
            bonus = 15;
        } else if (position == "IT" || position == "it") {
            bonus = 25;
        } else {
            bonus = 10;
        }
        amount = salary + (salary * bonus) / 100;
        return amount;
    }

    void output() {
        cout << setw(12) << id
             << setw(14) << name
             << setw(13) << sex
             << setw(18) << position
             << setw(16) << salary << "$"
             << setw(16) << Amount() << "$" << endl;
    }

    int getID() {
        return id;
    }

    string getName() {
        return name;
    }

    float getSalary() {
        return salary;
    }
};

void header() {
    cout << setw(12) << "ID"
         << setw(14) << "NAME"
         << setw(13) << "SEX"
         << setw(18) << "POSITION"
         << setw(16) << "SALARY"
         << setw(16) << "AMOUNT" << endl;
}

int main() {
    system("cls");
    system("color a");
    Employee emp[30];
    int i, n = 0, op;

    cout << ">>>>>>>>>>>>>>>>>>> Employee <<<<<<<<<<<<<<<<<<" << endl;
    cout << "\t\t1. INPUT EMPLOYEE" << endl;
    cout << "\t\t2. OUTPUT EMPLOYEE" << endl;
    cout << "\t\t3. SEARCH EMPLOYEE" << endl;
    cout << "\t\t4. UPDATE EMPLOYEE" << endl;
    cout << "\t\t5. DELETE EMPLOYEE" << endl;
    cout << "\t\t6. ADD EMPLOYEE" << endl;
    cout << "\t\t7. SALARY (SMALL TO BIG)" << endl;
    cout << "\t\t8. SALARY (BIG TO SMALL)" << endl;
    cout << ">>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>" << endl;

    do {
        cout << "Please choose option : "; cin >> op;
        switch (op) {
        case 1:
            cout << "Input number of employees: "; cin >> n;
            for (i = 0; i < n; i++) {
                cout << "\tEmployee # " << i + 1 << endl;
                emp[i].input();
            }
            break;
        case 2:
            header();
            for (i = 0; i < n; i++) {
                emp[i].output();
            }
            break;
        case 3: {
            int sid;
            int b = 0;
            cout << "Input ID for search: "; cin >> sid;
            header();
            for (i = 0; i < n; i++) {
                if (sid == emp[i].getID()) {
                    emp[i].output();
                    b = 1;
                }
            }
            if (b == 1) {
                cout << "Search found ..." << endl;
            } else {
                cout << "Search not found ..." << endl;
            }
            break;
        }
        case 4: {
            string sname;
            int b = 0;
            cout << "Input name for update: "; cin.ignore(); getline(cin, sname);
            for (i = 0; i < n; i++) {
                if (sname == emp[i].getName()) {
                    emp[i].input();
                    b = 1;
                }
            }
            if (b == 1) {
                cout << "Update success ..." << endl;
            } else {
                cout << "Update not success ..." << endl;
            }
            break;
        }
        case 5: {
            int did;
            int b = 0;
            cout << "Input ID for delete: "; cin >> did;
            for (i = 0; i < n; i++) {
                if (did == emp[i].getID()) {
                    for (int j = i; j < n - 1; j++) {
                        emp[j] = emp[j + 1];
                    }
                    n--;
                    b = 1;
                    break;
        }
        }
            if (b == 1) {
                cout << "Delete success ..." << endl;
            } else {
                cout << "Delete not success ..." << endl;
            }
            break;
        }
        case 6: {
            cout << "Input new employee:" << endl;
            emp[n].input();
            n++;
            cout << "Add employee success ..." << endl;
            break;
        }
        case 7:
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (emp[i].getSalary() > emp[j].getSalary()) {
                        swap(emp[i], emp[j]);
                    }
                }
            }
            cout << "Employees sorted by salary (small to big) successfully!" << endl;
            header();
            for (i = 0; i < n; i++) {
                emp[i].output();
            }
            break;
        case 8:
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (emp[i].getSalary() < emp[j].getSalary()) {
                        swap(emp[i], emp[j]);
                    }
                }
            }
            cout << "Employees sorted by salary (big to small) successfully!" << endl;
            header();
            for (i = 0; i < n; i++) {
                emp[i].output();
            }
            break;
        }
    } while (op != 0);

    return 0;
}