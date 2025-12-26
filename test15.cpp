#include <iostream>
using namespace std;
class Area {
    private:
        int width;
        int height;
    public:
        Area() {
            width = 10;
            height = 5;
        }
        Area(int height) {
            width = 20;
            this->height = height;
        }
        Area(int width, int height) {
            this->width = width;
            this->height = height;
        }
        int result() {
            return width * height;
        }
        void output() {
            cout << "Width  = " << width << endl;
            cout << "Height = " << height << endl;
            cout << "Area   = " << result() << endl;
        }
};
int main() {
    system("cls");
    system("color a");
    Area obj;
    obj.output();
    Area obj1(10);
    obj1.output();
    Area obj2(30, 15);
    obj2.output();
    return 0;
}