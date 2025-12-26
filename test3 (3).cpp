#include <iostream>
using namespace std;

int main() {
    system("cls");
    system("color a");
    int arr[30];
    int n, i, op, j;
    do {
        cout << "____________ MENU ____________" << endl
             << "\t 1. INPUT" << endl
             << "\t 2. OUTPUT" << endl
             << "\t 3. SEARCH" << endl
             << "\t 4. UPDATE" << endl
             << "\t 5. DELETE" << endl
             << "\t 6. SORT (Small -> Big)" << endl
             << "\t 7. SORT (Big -> Small)" << endl
             << "\t 8. ADD" << endl;
        cout << "Please choose menu: ";
        cin >> op;

        switch(op) {

            case 1: {
                cout << "____________ INPUT ____________" << endl;
                cout << "Input number of arr: ";
                cin >> n;
                for (i = 0; i < n; i++) {
                    cout << "Input arr[" << i << "]: ";
                    cin >> arr[i];
                }
            } break;

            case 2: {
                cout << "____________ OUTPUT ____________" << endl;
                for (i = 0; i < n; i++) {
                    cout << "arr[" << i << "] = " << arr[i] << endl;
                }
            } break;

            case 3: {
                cout << "____________ SEARCH ____________" << endl;
                int search;
                bool check = false;
                cout << "Input value of arr for search: ";
                cin >> search;
                for (i = 0; i < n; i++) {
                    if (arr[i] == search) {
                        cout << "arr[" << i << "] = " << arr[i] << endl;
                        check = true;
                    }
                }
                if (check) {
                    cout << "Search array found..." << endl;
                } else {
                    cout << "Search array not found..." << endl;
                }
            } break;

            case 4: {
                cout << "____________ UPDATE ____________" << endl;
                int update;
                bool updated = false;
                cout << "Input value arr for update: ";
                cin >> update;
                for (i = 0; i < n; i++) {
                    if (arr[i] == update) {
                        cout << "Input new value for arr[" << i << "]: ";
                        cin >> arr[i];
                        updated = true;
                    }
                }
                if (updated) {
                    cout << "Update array success..." << endl;
                } else {
                    cout << "Update array not success..." << endl;
                }
            } break;

            case 5: {
                cout << "____________ DELETE ____________" << endl;
                int del;
                bool check = 0;
                cout << "Input value arr for delete: "; 
                cin >> del;
                for (i = 0; i < n; i++) {
                    if (arr[i] == del) {
                        for (j = i; j < n - 1; j++) {
                            int temp;
                            temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                        n--;
                        check = 1;
                    }
                }
                if (check == 1) {
                    cout << "Delete array success" << endl;
                } else {
                    cout << "Delete array not success...!" << endl;
                }
                break;
                }
                
                case 6: {
                bool check = 0;
                cout << "____________ SORT (Small -> Big) ____________" << endl;
                for (i = 0; i < n - 1; i++) {
                    for (j = i + 1; j < n; j++) {
                        if (arr[i] > arr[j]) {
                            int t;
                            t = arr[i];
                            arr[i] = arr[j];
                            arr[j] = t;
                            check = 1;
                        }
                    }
                }
                if (check == 1) {
                    cout << "Sort array success" << endl;
                } else {
                    cout << "Sort array not success...!" << endl;
                }
                break;
                }
                case 7: {
                bool check = 0;
                cout << "____________ SORT (Big -> Small) ____________" << endl;
                for (i = 0; i < n - 1; i++) {
                    for (j = i + 1; j < n; j++) {
                        if (arr[i] < arr[j]) {
                            int t;
                            t = arr[i];
                            arr[i] = arr[j];
                            arr[j] = t;
                            check = 1;
                        }
                    }
                }
                if (check == 1) {
                    cout << "Sort array success" << endl;
                } else {
                    cout << "Sort array not success...!" << endl;
                }
                break;
                }
                
                case 8: {
                cout << "____________ ADD ____________" << endl;
                int add;
                cout << "Input number of array for add: ";
                cin >> add;
                for (i = n; i < n + add; i++) {
                    cout << "Input arr[" << i << "]: ";
                    cin >> arr[i];
                }
                n = n + add;
                break;
                }

                default:
                cout << "Invalid option!" << endl;
        }
    } while (op != 0);
    
    return 0;
}
