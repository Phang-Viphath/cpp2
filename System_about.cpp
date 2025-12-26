#include<iostream>
#include <iomanip>
using namespace std;

class Person {
protected:
    int id;
    string name, sex, dob;

public:
    void input() {
        cout << "Input ID          : "; cin >> id;
        cout << "Input Name        : "; cin.ignore(); getline(cin, name);
        cout << "Input Sex         : "; cin >> sex;
        cout << "Input Date of birth (dd/mm/yyyy): "; cin.ignore(); getline(cin, dob);
    }

    void output() {
        cout << "+-----+--------------------+-----+--------------+" << endl;
        cout << "| ID  | Name               | Sex | Date of Birth|" << endl;
        cout << "+-----+--------------------+-----+--------------+" << endl;
        cout << "+-----+--------------------+-----+--------------+" << endl;
        cout << "| " << setw(3) << id
             << " | " << setw(18) << name
             << " | " << setw(3) << sex
             << " | " << setw(12) << dob
             << " |" << endl;
        cout << "+-----+--------------------+-----+--------------+" << endl;
    }
};

class Student : public Person {
private:
    float s1, s2, s3, total, avg;
    string grade;

public:
    void input() {
        Person::input();
        cout << "Input Score1      : "; cin >> s1;
        cout << "Input Score2      : "; cin >> s2;
        cout << "Input Score3      : "; cin >> s3;
    }

    float Total() {
        total = s1 + s2 + s3;
        return total;
    }

    float Average() {
        avg = Total() / 3;
        return avg;
    }

    string Grade() {
        if (Average() >= 90 && Average() <= 100) {
            grade = "A";
        } else if (Average() >= 80 && Average() < 90) {
            grade = "B";
        } else if (Average() >= 70 && Average() < 80) {
            grade = "C";
        } else if (Average() >= 60 && Average() < 70) {
            grade = "D";
        } else if (Average() >= 50 && Average() < 60) {
            grade = "E";
        } else {
            grade = "F";
        }
        return grade;
    }

    void output() {
        cout << "+-----+--------------------+-----+--------------+--------+--------+--------+-------+---------+--------+" << endl;
        cout << "| " << setw(3) << id
             << " | " << setw(18) << name
             << " | " << setw(3) << sex
             << " | " << setw(12) << dob
             << " | " << setw(6) << s1
             << " | " << setw(6) << s2
             << " | " << setw(6) << s3
             << " | " << setw(5) << Total()
             << " | " << setw(7) << Average()
             << " | " << setw(6) << Grade()
             << " |" << endl;
        cout << "+-----+--------------------+-----+--------------+--------+--------+--------+-------+---------+--------+" << endl;
    }
};
    void outputHeader() {
        cout << "+-----+--------------------+-----+--------------+--------+--------+--------+-------+---------+--------+" << endl;
        cout << "| ID  | Name               | Sex | Date of Birth| Score1 | Score2 | Score3 | Total | Average | Grade  |" << endl;
        cout << "+-----+--------------------+-----+--------------+--------+--------+--------+-------+---------+--------+" << endl;
    }

int main() {
    system("cls");
    system("color a");
    cout << "=========== PERSON ============" << endl;
    Person perl;
    cout << ">>>>>>>>>>>> INPUT <<<<<<<<<<<<" << endl;
    perl.input();
    cout << ">>>>>>>>>>>> OUTPUT <<<<<<<<<<<<" << endl;
    perl.output();

    cout << "\n=========== STUDENT ============" << endl;
    Student stu;
    cout << ">>>>>>>>>>>> INPUT <<<<<<<<<<<<" << endl;
    stu.input();
    cout << ">>>>>>>>>>>> OUTPUT <<<<<<<<<<<<" << endl;
    outputHeader();
    stu.output();

    return 0;
}