#include<iostream>
using namespace std;
class space {
    int x, y, z;
public:
void getdata(int a, int b, int c);
void display();
void operator -();
};
void space::getdata(int a, int b, int c) {
    x = a;
    y = b;
    z = c;
}
void space::display() {
    cout << "x: " << x << endl;
    cout << "y: " << y << endl;
    cout << "z: " << z << endl;
}
void space::operator -() {
    x = -x;
    y = -y;
    z = -z;
}
int main(){
    space s1;
    s1.getdata(10, -20, 30);
    cout << "Before negation: " << endl;
    s1.display();
    -s1;
    cout << "After negation: " << endl;
    s1.display();
    return 0;
}