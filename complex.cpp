#include<iostream>
using namespace std;
class complex {
    int x, y;
public:
complex(){

}
complex(int m, int n) {
    x = m;
    y = n;
}
complex operator +(complex);
void display();
};
complex complex::operator +(complex c) {
    complex temp;
    temp.x = x + c.x;
    temp.y = y + c.y;
    return temp;
}
void complex::display() {
    cout << x << "+" << y << endl;
}
int main(){
    complex c1, c2, c3;
    c1 = complex(5, 10);
    c2 = complex(15, 20);
    c3 = c1 + c2;
    c1.display();   
    c2.display();
    c3.display();
    return 0;
}