#include <iostream>
using namespace std;

float s1, s2, s3, s4, s5;
char grade;

void input() {
    cout << "Input Score1 : ";
    cin >> s1;
    cout << "Input Score2 : ";
    cin >> s2;
    cout << "Input Score3 : ";
    cin >> s3;
    cout << "Input Score4 : ";
    cin >> s4;
    cout << "Input Score5 : ";
    cin >> s5;
}

float Total() {
    return s1 + s2 + s3 + s4 + s5;
}

float Average() {
    return Total() / 5;
}

char Grade() {
    float avg = Average();
    if (avg >= 90 && avg <= 100) {
        grade = 'A';
    } else if (avg >= 80 && avg < 90) {
        grade = 'B';
    } else if (avg >= 70 && avg < 80) {
        grade = 'C';
    } else if (avg >= 60 && avg < 70) {
        grade = 'D';
    } else if (avg >= 50 && avg < 60) {
        grade = 'E';
    } else {
        grade = 'F';
    }
    return grade;
}

void output() {
    cout << "SCORE1   : " << s1 << endl;
    cout << "SCORE2   : " << s2 << endl;
    cout << "SCORE3   : " << s3 << endl;
    cout << "SCORE4   : " << s4 << endl;
    cout << "SCORE5   : " << s5 << endl;
    cout << "TOTAL    : " << Total() << endl;
    cout << "AVERAGE  : " << Average() << endl;
    cout << "GRADE    : " << Grade() << endl;
}

int main() {
    system("cls");
    cout << "---------- INPUT ----------" << endl;
    input();
    cout << "---------- OUTPUT ----------" << endl;
    output();
    return 0;
}
