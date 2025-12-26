#include <iostream>
#include <cmath> // For mathematical functions like pow() and M_PI
using namespace std;

int main() {
    // ១. បម្លែងដុល្លាទៅជាលុយរៀល
    double dollar, riel;
    cout << "Enter amount in USD: ";
    cin >> dollar;
    riel = dollar * 4000;
    cout << dollar << " USD is " << riel << " Riel." << endl;

    // ២. បម្លែងលុយរៀលទៅដុល្លា
    cout << "Enter amount in Riel: ";
    cin >> riel;
    dollar = riel / 4000;
    cout << riel << " Riel is " << dollar << " USD." << endl;

    // ៣. បម្លែងនាទីទៅវិនាទី
    int minutes, seconds;
    cout << "Enter time in minutes: ";
    cin >> minutes;
    seconds = minutes * 60;
    cout << minutes << " minutes is " << seconds << " seconds." << endl;

    // ៤. បម្លែងវិនាទីទៅនាទី
    cout << "Enter time in seconds: ";
    cin >> seconds;
    minutes = seconds / 60;
    cout << seconds << " seconds is " << minutes << " minutes." << endl;

    // ៥. បម្លែងវិនាទី ទៅម៉ោង នាទី និងវិនាទី
    int hours;
    cout << "Enter time in seconds: ";
    cin >> seconds;
    hours = seconds / 3600;
    minutes = (seconds % 3600) / 60;
    seconds = seconds % 60;
    cout << "Time is " << hours << " hours, " << minutes << " minutes, and " << seconds << " seconds." << endl;

    // ៦. គណនាក្រលាផ្ទៃត្រីកោណ
    double base, height, area;
    cout << "Enter base and height of the triangle: ";
    cin >> base >> height;
    area = 0.5 * base * height;
    cout << "The area of the triangle is " << area << " square units." << endl;

    // ៧. គណនាក្រលាផ្ទៃនៃចតុកោណកែង
    double length, width;
    cout << "Enter length and width of the rectangle: ";
    cin >> length >> width;
    area = length * width;
    cout << "The area of the rectangle is " << area << " square units." << endl;

    // ៨. គណនាក្រលាផ្ទៃនៃការេ
    double side;
    cout << "Enter the side length of the square: ";
    cin >> side;
    area = side * side;
    cout << "The area of the square is " << area << " square units." << endl;

    // ៩. គណនាក្រលាផ្ទៃនៃរង្វង់
    double radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    area = M_PI * radius * radius;
    cout << "The area of the circle is " << area << " square units." << endl;

    // ១០. គណនាបរិមាត្រត្រីកោណ
    double side1, side2, side3, perimeter;
    cout << "Enter the sides of the triangle: ";
    cin >> side1 >> side2 >> side3;
    perimeter = side1 + side2 + side3;
    cout << "The perimeter of the triangle is " << perimeter << " units." << endl;

    // ១១.គណនាបរិមាត្រនៃចតុកោណកែង
    cout << "Enter length and width of the rectangle: ";
    cin >> length >> width;
    perimeter = 2 * (length + width);
    cout << "The perimeter of the rectangle is " << perimeter << " units." << endl;

    // ១២. គណនាបរិមាត្រការេ
    cout << "Enter the side length of the square: ";
    cin >> side;
    perimeter = 4 * side;
    cout << "The perimeter of the square is " << perimeter << " units." << endl;

    // ១៣. គណនាបរិមាត្ររង្វង់
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    perimeter = 2 * M_PI * radius;
    cout << "The perimeter of the circle is " << perimeter << " units." << endl;

    // ១៤. គណនាស្វ័យគុណនៃមួយចំនួន
    double number, square;
    cout << "Enter a number to square: ";
    cin >> number;
    square = pow(number, 2);
    cout << "The square of " << number << " is " << square << "." << endl;

    // ១៥. បម្លែងម៉ែត្រទៅសង់ទីម៉ែត្រ
    double meters, centimeters;
    cout << "Enter length in meters: ";
    cin >> meters;
    centimeters = meters * 100;
    cout << meters << " meters is " << centimeters << " centimeters." << endl;

    // ១៦. សរសេរកូដឲ្យអ្នកប្រើប្រាស់បញ្ចូលតម្លៃក្នុងការគណនាខាងលើ (លែងត្រូវបានធ្វើចំពោះមនេះ)
    char choice;
    do {
        cout << "Select a calculation:" << endl;
        cout << "1. Convert USD to Riel" << endl;
        cout << "2. Convert Riel to USD" << endl;
        cout << "3. Convert minutes to seconds" << endl;
        cout << "4. Convert seconds to minutes" << endl;
        cout << "5. Convert seconds to hours, minutes, and seconds" << endl;
        cout << "6. Calculate the area of a triangle" << endl;
        cout << "7. Calculate the area of a rectangle" << endl;
        cout << "8. Calculate the area of a square" << endl;
        cout << "9. Calculate the area of a circle" << endl;
        cout << "10. Calculate the perimeter of a triangle" << endl;
        cout << "11. Calculate the perimeter of a rectangle" << endl;
        cout << "12. Calculate the perimeter of a square" << endl;
        cout << "13. Calculate the perimeter of a circle" << endl;
        cout << "14. Calculate the square of a number" << endl;
        cout << "15. Convert meters to centimeters" << endl;
        cout << "Enter your choice (1-15): ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter amount in USD: ";
                cin >> dollar;
                riel = dollar * 4000;
                cout << dollar << " USD is " << riel << " Riel." << endl;
                break;

            case 2:
                cout << "Enter amount in Riel: ";
                cin >> riel;
                dollar = riel / 4000;
                cout << riel << " Riel is " << dollar << " USD." << endl;
                break;

            case 3:
                cout << "Enter time in minutes: ";
                cin >> minutes;
                seconds = minutes * 60;
                cout << minutes << " minutes is " << seconds << " seconds." << endl;
                break;

            case 4:
                cout << "Enter time in seconds: ";
                cin >> seconds;
                minutes = seconds / 60;
                cout << seconds << " seconds is " << minutes << " minutes." << endl;
                break;

            case 5:
                cout << "Enter time in seconds: ";
                cin >> seconds;
                hours = seconds / 3600;
                minutes = (seconds % 3600) / 60;
                seconds = seconds % 60;
                cout << "Time is " << hours << " hours, " << minutes << " minutes, and " << seconds << " seconds." << endl;
                break;

            case 6:
                cout << "Enter base and height of the triangle: ";
                cin >> base >> height;
                area = 0.5 * base * height;
                cout << "The area of the triangle is " << area << " square units." << endl;
                break;

            case 7:
                cout << "Enter length and width of the rectangle: ";
                cin >> length >> width;
                area = length * width;
                cout << "The area of the rectangle is " << area << " square units." << endl;
                break;

            case 8:
                cout << "Enter the side length of the square: ";
                cin >> side;
                area = side * side;
                cout << "The area of the square is " << area << " square units." << endl;
                break;

            case 9:
                cout << "Enter the radius of the circle: ";
                cin >> radius;
                area = M_PI * radius * radius;
                cout << "The area of the circle is " << area << " square units." << endl;
                break;

            case 10:
                cout << "Enter the sides of the triangle: ";
                cin >> side1 >> side2 >> side3;
                perimeter = side1 + side2 + side3;
                cout << "The perimeter of the triangle is " << perimeter << " units." << endl;
                break;

            case 11:
                cout << "Enter length and width of the rectangle: ";
                cin >> length >> width;
                perimeter = 2 * (length + width);
                cout << "The perimeter of the rectangle is " << perimeter << " units." << endl;
                break;

            case 12:
                cout << "Enter the side length of the square: ";
                cin >> side;
                perimeter = 4 * side;
                cout << "The perimeter of the square is " << perimeter << " units." << endl;
                break;

            case 13:
                cout << "Enter the radius of the circle: ";
                cin >> radius;
                perimeter = 2 * M_PI * radius;
                cout << "The perimeter of the circle is " << perimeter << " units." << endl;
                break;

            case 14:
                cout << "Enter a number to square: ";
                cin >> number;
                square = pow(number, 2);
                cout << "The square of " << number << " is " << square << "." << endl;
                break;

            case 15:
                cout << "Enter length in meters: ";
                cin >> meters;
                centimeters = meters * 100;
                cout << meters << " meters is " << centimeters << " centimeters." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
                break;
        }

        cout << "Do you want to perform another calculation? (y/n): ";
        cin >> choice;
    } while(choice == 'y' || choice == 'Y');

    // ១៧. សរសេរកូដឲ្យអ្នកប្រើប្រាស់បញ្ចូលឈ្មោះ អាយុ និងអាស័យដ្ឋាន
    string name, address;
    int age;
    cout << "Enter your name: ";
    cin.ignore(); // Clear the input buffer
    getline(cin, name);
    cout << "Enter your age: ";
    cin >> age;
    cin.ignore(); // Clear the input buffer again
    cout << "Enter your address: ";
    getline(cin, address);
    cout << "Name: " << name << "\nAge: " << age << "\nAddress: " << address << endl;

    return 0;
}
