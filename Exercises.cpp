// #include<iostream>
// using namespace std;
// int main (){
//     // Exercises1
//     char Bob[5]{'a', 'e', 'i', 'o', 'u'};
//     cout<<Bob[0]<<Bob[1]<<Bob[2]<<Bob[3]<<Bob[4];
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main (){
//     // Exercises2
//     int Bob[5]={4, 5, 7, 2, 4};
//     cout<<Bob[0]<<Bob[1]<<Bob[2]<<Bob[3]<<Bob[4];
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main (){
//     // Exercises3
//     int Bob[5]={4, 5, 7, 2, 4};
//     cout<<Bob[0]+Bob[1]+Bob[2]+Bob[3]+Bob[4];
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main (){
//     // Exercises4
//     int Bob[5]={4, 5, 7, 2, 4};
//     float sum;
//     sum=Bob[0]+Bob[1]+Bob[2]+Bob[3]+Bob[4];
//     cout<<sum/5;
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main (){
//     // Exercises5
//     int Bob[5]={4, 5, 7, 2, 4};
//     int sum;
//     sum=Bob[0]+Bob[1]+Bob[2]+Bob[3]+Bob[4];
//     cout<<Bob[0]<<"+"<<Bob[1]<<"+"<<Bob[2]<<"+"<<Bob[3]<<"+"<<Bob[4]<<" = "<<sum;
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main (){
//     // Exercises6
//     int Bob[5];
//     cout<<"Input A = ";cin>>Bob[0];
//     cout<<"Input B = ";cin>>Bob[1];
//     cout<<"Input C = ";cin>>Bob[2];
//     cout<<"Input D = ";cin>>Bob[3];
//     cout<<"Input E = ";cin>>Bob[4];
//     cout<<"======================="<<"\n";
//     if(Bob[0] > Bob[1], Bob[0] > Bob[2], Bob[0] > Bob[3], Bob[0] > Bob[4]){
//         cout<<"Largest Element = "<<Bob[0];
//     }else if(Bob[1] > Bob[0], Bob[1] > Bob[2], Bob[1] > Bob[3], Bob[1] > Bob[4]){
//         cout<<"Largest Element = "<<Bob[1];
//     }else if(Bob[2] > Bob[0], Bob[2] > Bob[1], Bob[2] > Bob[3], Bob[2] > Bob[4]){
//         cout<<"Largest Element = "<<Bob[2];
//     }else if(Bob[3] > Bob[0], Bob[3] > Bob[1], Bob[3] > Bob[2], Bob[3] > Bob[4]){
//         cout<<"Largest Element = "<<Bob[3];
//     }else if(Bob[4] > Bob[0], Bob[4] > Bob[1], Bob[4] > Bob[2], Bob[4] > Bob[3]){
//         cout<<"Largest Element = "<<Bob[4];
//     };
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main (){
//     // Exercises7
//     int Bob[5];
//     cout<<"Input A = ";cin>>Bob[0];
//     cout<<"Input B = ";cin>>Bob[1];
//     cout<<"Input C = ";cin>>Bob[2];
//     cout<<"Input D = ";cin>>Bob[3];
//     cout<<"Input E = ";cin>>Bob[4];
//     cout<<"======================="<<"\n";
//     if(Bob[0] < Bob[1], Bob[0] < Bob[2], Bob[0] < Bob[3], Bob[0] < Bob[4]){
//         cout<<"Smallest item = "<<Bob[0];
//     }else if(Bob[1] < Bob[0], Bob[1] < Bob[2], Bob[1] < Bob[3], Bob[1] < Bob[4]){
//         cout<<"Smallest item = "<<Bob[1];
//     }else if(Bob[2] < Bob[0], Bob[2] < Bob[1], Bob[2] < Bob[3], Bob[2] < Bob[4]){
//         cout<<"Smallest item = "<<Bob[2];
//     }else if(Bob[3] < Bob[0], Bob[3] < Bob[1], Bob[3] < Bob[2], Bob[3] < Bob[4]){
//         cout<<"Smallest item = "<<Bob[3];
//     }else if(Bob[4] < Bob[0], Bob[4] < Bob[1], Bob[4] < Bob[2], Bob[4] < Bob[3]){
//         cout<<"Smallest item = "<<Bob[4];
//     };
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
    // Exercises8
    // int Bob[10];
    // cout << "Enter 10 integers:" << endl;
    // for (int i = 0; i < 10; i++) {
    //     cout << "Enter integer " << i + 1 << ": ";
    //     cin >> Bob[i];
    // }
    // int max = Bob[0];
    // // int min = Bob[0];
    // for (int i = 1; i < 10; i++) {
    //     if (Bob[i] > max) {
    //         max = Bob[i];
    //     }
        // cout<<max;
        // if (Bob[i] < min) {
        //     min = Bob[i];
        // }
    // int difference = max - min;
    // cout << "The difference between the largest and smallest numbers is: " << difference << endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main() {
//     // Exercises9
//     system("cls");
//     int Bob1[5] = {4, 5, 7, 2, 1};
//     int Bob2[5] = {2, 7, 10, 13, 20};
//     int result[5];
//     for (int i = 0; i < 5; i++) {
//         result[i]=Bob1[i]+Bob2[i];
//     }cout<<"Result = ";
//     for(int i = 0; i < 5; i++){
//         cout<<result[i];
//         if (i < 4){
//             cout<<", ";}}
//     return 0;
// }