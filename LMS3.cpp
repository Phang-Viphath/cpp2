// #include <iostream>
// using namespace std;
// int main() {
//     system("cls");
//     int sum = 0;
//     string result = "";
//     for (int i = 1; i <= 10; ++i) {
//         sum += i;
//         result += to_string(i);
//         if (i < 10) {
//             result += "*";
//         }
//     }
//     cout << result <<endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     cout<<"| ";
//     for (int i = 0; i < 10; i++) {
//         cout << "* ";
//     }
//     cout <<"|"<< endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;

// int main() {
//     for (int i = 0; i < 10; i++) {
//         cout << "* ";
//     }
//     cout << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 3; i <= 30; i += 3) {
//         cout << i << " ";
//     }
//     cout << "Finish" << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 2; i <= 20; i += 2) {
//         cout << i << " ";
//     }
//     cout << "Finish" << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 10; i > 0; i--) {
//         cout << i << " ";
//     }
//     cout << "Finish" << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 1; i <= 10; i++) {
//         cout << i << " ";
//     }
//     cout << "Finish" << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 1; i <= 10 ; i++) {
//         cout << "A ";
//     }
//     cout << "Finish" << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 3; i <= 21; i += 2) {
//         cout << i << " ";
//     }
//     cout << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 1; i <= 40; i += 3) {
//         cout << i << " ";
//     }
//     cout << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 1; i <= 10; i++) {
//         cout << "5 x " << i << " = " << 5 * i << endl;
//     }
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main (){
//     int sum1=0;
//     for(int i=1;i<=10;i++){
//         cout<<i<<"+";
//         sum1 += i;
//     }
//     cout<<"\b = "<<sum1<<endl;

//     int sum2=0;
//     for(int i=1;i<=19;i+=2){
//         cout<<i<<"+";
//         sum2 += i;
//     }
//     cout<<"\b = "<<sum2<<endl;
// #include<iostream>
// using namespace std;
// int main(){
//     long sum3=1;
//     for(int i=1;i<=10;i++){
//         cout<<i<<"*";
//         sum3 *= i;
//     }
//     cout<<"\b = "<<sum3<<endl;
//     return 0;
// }
//     int sum4=0;
//     for(int i=2;i<=20;i+=2){
//         cout<<i<<"+";
//         sum4 +=i;
//     }
//     cout<<"\b = "<<sum4<<endl;

//     return 0;
// }
// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     unsigned long long factorial = 1;
//     cout << "Enter a number: ";
//     cin >> n;
//     for (int i = 1; i <= n; ++i) {
//         factorial *= i;
//     }
//     cout << "The factorial of " << n << " is " << 5factorial << "." << endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter n : ";cin>>n;
//     int sum=1;
//     for(int i=n;i>=1;i--){
//        sum*=i;
//        cout<<i<<"*";
//     }
//     cout<<"\b = "<<sum;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     int rows = 5;
//     for (int i = rows; i >= 1; i--) {
//         for (int j = 1; j <= i; j++) {
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }