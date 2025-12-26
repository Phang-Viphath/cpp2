#include <iostream>
#include <iomanip>
using namespace std;
    class Time {
        private:    
            int second, minute, hour;
        public:
            Time() {
                this->second = 0;
                this->minute = 0;
                this->hour = 0;
            }
            Time(int hour, int minute, int second) {
                this->second = second;
                this->minute = minute + this->second / 60;
                this->second = this->second % 60;
                this->hour = hour + this->minute / 60;
                this->minute = this->minute % 60;
                this->hour = this->hour % 24;
            }
            void DisplayTime() {
                cout << "+--------+-----+------+------+" <<endl;
                cout << "| Time : |" 
                    << setfill('0') << setw(2) << hour << " h | " 
                    << setfill('0') << setw(2) << minute << " m | " 
                    << setfill('0') << setw(2) << second << " s | " << endl;
                cout << "+--------+-----+------+------+" << endl;
            }
    };
int main() {
    system("cls");
    system("color a");
        for(int i=0;i<=10;i++){
        int second , minute , hour;
            cout<<"Enter hour : ";cin>>hour;
            cout<<"Enter minute : ";cin>>minute;
            cout<<"Enter srcond : ";cin>>second;
            Time usertime(hour,minute,hour);
            usertime.DisplayTime();
        }
    return 0;
}