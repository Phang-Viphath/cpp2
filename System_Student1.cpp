#include <iostream>
#include <string>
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
        cout << "ID                : " << id << endl;
        cout << "NAME              : " << name << endl;
        cout << "SEX               : " << sex << endl;
        cout << "Date of birth     : " << dob << endl;
    }

    int getID() {
        return id;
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
        Person::output();
        cout << "Score1            : " << s1 << endl;
        cout << "Score2            : " << s2 << endl;
        cout << "Score3            : " << s3 << endl;
        cout << "Total Score       : " << Total() << endl;
        cout << "Average           : " << Average() << endl;
        cout << "Grade             : " << Grade() << endl;
    }

    void update() {
        cout << "Updating student information:" << endl;
        input();
    }
};

int main() {
    int numStudents = 0;
    Student* students = new Student[100];
    int choice, id;

    do {
        cout << "\n================= MENU =================" << endl;
        cout << "1. INPUT" << endl;
        cout << "2. OUTPUT" << endl;
        cout << "3. SEARCH" << endl;
        cout << "4. UPDATE" << endl;
        cout << "5. DELETE" << endl;
        cout << "6. ADD" << endl;
        cout << "7. EXIT" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\n=========== INPUT STUDENTS ===========" << endl;
                cout << "Enter the number of students: ";
                cin >> numStudents;

                for (int i = 0; i < numStudents; i++) {
                    cout << "\nInput details for student " << i + 1 << ":" << endl;
                    students[i].input();
                }
                break;

            case 2:
                cout << "\n=========== OUTPUT STUDENTS ===========" << endl;
                for (int i = 0; i < numStudents; i++) {
                    cout << "\nDetails of student " << i + 1 << ":" << endl;
                    students[i].output();
                }
                break;

            case 3:
                cout << "\n=========== SEARCH STUDENT ===========" << endl;
                cout << "Enter the ID of the student to search: ";
                cin >> id;
                for (int i = 0; i < numStudents; i++) {
                    if (students[i].getID() == id) {
                        students[i].output();
                        break;
                    }
                    if (i == numStudents - 1) {
                        cout << "Student not found!" << endl;
                    }
                }
                break;
            
            case 4:
                cout << "\n=========== UPDATE STUDENT ===========" << endl;
                cout << "Enter the ID of the student to update: ";
                cin >> id;
                for (int i = 0; i < numStudents; i++) {
                    if (students[i].getID() == id) {
                        students[i].update();
                        break;
                    }
                    if (i == numStudents - 1) {
                        cout << "Student not found!" << endl;
                    }
                }
                break;

            case 5:
                cout << "\n=========== DELETE STUDENT ===========" << endl;
                cout << "Enter the ID of the student to delete: ";
                cin >> id;
                for (int i = 0; i < numStudents; i++) {
                    if (students[i].getID() == id) {
                        for (int j = i; j < numStudents - 1; j++) {
                            students[j] = students[j + 1];
                        }
                        numStudents--;
                        cout << "Student deleted successfully!" << endl;
                        break;
                    }
                    if (i == numStudents - 1) {
                        cout << "Student not found!" << endl;
                    }
                }
                break;

            case 6:
                cout << "\n=========== ADD STUDENT ===========" << endl;
                if (numStudents < 100) {  
                    cout << "Input details for new student:" << endl;
                    students[numStudents].input();
                    numStudents++;
                } else {
                    cout << "Cannot add more students. Maximum capacity reached!" << endl;
                }
                break;

            case 7:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 7);

    delete[] students;

    return 0;
}