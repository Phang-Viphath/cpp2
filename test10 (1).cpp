#include<iostream>
#include<string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    string sex;
    float salary;
    string position;

public:
    void setID(int id) {
        this->id = id;
    }

    void setName(string name) {
        this->name = name;
    }

    void setSex(string sex) {
        this->sex = sex;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }

    void setPosition(string position) {
        this->position = position;
    }

    int getID() {
        return id;
    }

    string getName() {
        return name;
    }

    string getSex() {
        return sex;
    }

    float getSalary() {
        return salary;
    }

    string getPosition() {
        return position;
    }

    void output() {
        cout << "ID       : " << id << endl;
        cout << "Name     : " << name << endl;
        cout << "Sex      : " << sex << endl;
        cout << "Salary   : " << salary << endl;
        cout << "Position : " << position << endl;
    }
};
int main() {
    system("cls");
    system("color a");
    Employee emp;

    emp.setID(1002);
    emp.setName("Vai Sopha");
    emp.setSex("Female");
    emp.setSalary(2000.50);
    emp.setPosition("Manager");

    cout << ">>>>>>>>>>>>> OUTPUT <<<<<<<<<<<<<" << endl;
    emp.output();

    return 0;
}
#include<iostream>
#include<string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    string sex;
    float salary;
    string position;

public:
    void setID(int id) {
        this->id = id;
    }

    void setName(string name) {
        this->name = name;
    }

    void setSex(string sex) {
        this->sex = sex;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }

    void setPosition(string position) {
        this->position = position;
    }

    int getID() {
        return id;
    }

    string getName() {
        return name;
    }

    string getSex() {
        return sex;
    }

    float getSalary() {
        return salary;
    }

    string getPosition() {
        return position;
    }

    void output() {
        cout << "ID       : " << id << endl;
        cout << "Name     : " << name << endl;
        cout << "Sex      : " << sex << endl;
        cout << "Salary   : " << salary << endl;
        cout << "Position : " << position << endl;
    }
};

int main() {
    system("cls");
    system("color a");
    Employee emp;
    int id;
    string name;
    string sex;
    float salary;
    string position;

    cout << "Enter ID: ";
    cin >> id;
    emp.setID(id);

    cout << "Enter Name: ";
    cin.ignore(); 
    getline(cin, name);
    emp.setName(name);

    cout << "Enter Sex: ";
    getline(cin, sex);
    emp.setSex(sex);

    cout << "Enter Salary: ";
    cin >> salary;
    emp.setSalary(salary);

    cout << "Enter Position: ";
    cin.ignore();
    getline(cin, position);
    emp.setPosition(position);

    cout << ">>>>>>>>>>>>> OUTPUT <<<<<<<<<<<<<" << endl;
    emp.output();

    return 0;
}