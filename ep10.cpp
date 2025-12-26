// #include <iostream>
// using namespace std;
// int main() {
//     system("cls");
//     system("color a");
//     char a[3][3] = {{'_', '_', '_'},
//                     {'_', '_', '_'},
//                     {'_', '_', '_'}};
//     char b = 'X';
//     int c, d;
//     bool e = false;
//     for(int f = 0; f < 9; f++) {
//         for(int i = 0; i < 3; i++) {
//             for(int j = 0; j < 3; j++) {
//                 cout << " " << a[i][j] << " ";
//             }
//             cout << endl;
//         }
//         cout << "\n====== tic tac toe ======" << endl;
//         cout << "Play " << b << endl;
//         cout << "Enter row    (0-2) : "; cin >> c;
//         cout << "Enter column (0-2) : "; cin >> d;

//         if(c >= 0 && c < 3 && d >= 0 && d < 3 && a[c][d] == '_') {
//             a[c][d] = b;

//             // ពិនិត្យអ្នកឈ្នះ
//             for(int i = 0; i < 3; i++) {
//                 // ពិនិត្យជួរដេកដែលឈ្នះ
//                 if((a[i][0] == b && a[i][1] == b && a[i][2] == b)) {
//                     a[i][0] = a[i][1] = a[i][2] = '*'; // ដាក់សញ្ញា '*' ដើម្បីបង្ហាញជួរដេកដែលឈ្នះ
//                     e = true;
//                 }
//                 // ពិនិត្យជួរឈរដែលឈ្នះ
//                 if((a[0][i] == b && a[1][i] == b && a[2][i] == b)) {
//                     a[0][i] = a[1][i] = a[2][i] = '*'; // ដាក់សញ្ញា '*' ដើម្បីបង្ហាញជួរឈរដែលឈ្នះ
//                     e = true;
//                 }
//             }
//             // ពិនិត្យតាមទ្របាក
//             if((a[0][0] == b && a[1][1] == b && a[2][2] == b)) {
//                 a[0][0] = a[1][1] = a[2][2] = '*'; // ដាក់សញ្ញា '*' ដើម្បីបង្ហាញទ្របាក
//                 e = true;
//             }
//             if((a[0][2] == b && a[1][1] == b && a[2][0] == b)) {
//                 a[0][2] = a[1][1] = a[2][0] = '*'; // ដាក់សញ្ញា '*' ដើម្បីបង្ហាញទ្របាកផ្ទុយ
//                 e = true;
//             }
//             // បង្ហាញលទ្ធផល
//             if(e) {
//                 for(int i = 0; i < 3; i++) {
//                     for(int j = 0; j < 3; j++) {
//                         cout << " " << a[i][j] << " ";
//                     }
//                     cout << endl;
//                 }
//                 cout << "+-----------+" << endl;
//                 cout << "| " << b << " win     " << "|" << endl;
//                 cout << "+-----------+" << endl;
//                 return 0; // បញ្ចប់ល្បែង
//             }
//             // ផ្លាស់ប្តូរអ្នកលេង
//             if(b == 'X') {
//                 b = 'O';
//             } else {
//                 b = 'X';
//             }  
//         } else {
//             cout << "again" << endl;
//         }
//     }
    
//     cout << "It's a draw!" << endl;
//     return 0;
// }
#include <iostream>
using namespace std;

int main() {
    system("cls"); // Clear the console
    system("color a"); // Set console color

    char tic_tac_toe[3][3] = {{'_','_','_'},
                              {'_','_','_'},
                              {'_','_','_'}};
    char chess = 'X';
    int row, column;
    bool check = false;

    for(int f = 0; f < 9; f++) {
        // បង្ហាញក្តារបច្ចុប្បន្ន
        cout << "\n====== TIC TAC TOE ======" << endl;
        cout << "Current Board:" << endl;
        cout << "-------------" << endl;
        for(int i = 0; i < 3; i++) {
            cout << "| ";
            for(int j = 0; j < 3; j++) {
                cout << tic_tac_toe[i][j] << " | ";
            }
            cout << endl << "-------------" << endl;
        }

        cout << "Player " << chess << "'s turn." << endl;
        cout << "Enter row    (0-2) : "; cin >> row;
        cout << "Enter column (0-2) : "; cin >> column;

        if(row >= 0 && row < 3 && column >= 0 && column < 3 && tic_tac_toe[row][column] == '_') {
            tic_tac_toe[row][column] = chess;

            // ពិនិត្យមើលអ្នកឈ្នះ
            for(int i = 0; i < 3; i++) {
                if((tic_tac_toe[i][0] == chess && tic_tac_toe[i][1] == chess && tic_tac_toe[i][2] == chess) || 
                   (tic_tac_toe[0][i] == chess && tic_tac_toe[1][i] == chess && tic_tac_toe[2][i] == chess)) {
                    check = true;
                }
            }
            if((tic_tac_toe[0][0] == chess && tic_tac_toe[1][1] == chess && tic_tac_toe[2][2] == chess) || 
               (tic_tac_toe[0][2] == chess && tic_tac_toe[1][1] == chess && tic_tac_toe[2][0] == chess)) {
                check = true;
            }

            if(check) {
                cout << "\n====== TIC TAC TOE ======" << endl;
                cout << "Final Board:" << endl;
                cout << "-------------" << endl;
                for(int i = 0; i < 3; i++) {
                    cout << "| ";
                    for(int j = 0; j < 3; j++) {
                        cout << tic_tac_toe[i][j] << " | ";
                    }
                    cout << endl << "-------------" << endl;
                }
                cout << "\nCongratulations! Player " << chess << " wins!" << endl;
                return 0;
            }

            // ផ្លាស់ប្តូរផ្លាស់អតិថិជន
            chess = (chess == 'X') ? 'O' : 'X';
        } else {
            cout << "Invalid move. Please try again." << endl;
        }
    }

    cout << "It's a draw!" << endl;
    return 0;
}
