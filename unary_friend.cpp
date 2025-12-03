#include<iostream>
using namespace std;
class complex{
    int x, y;
public:
    complex(int i, int j){
        x = i;
        y = j;
    }
    friend void operator -(complex);
    void display(){
        cout << "x = " << x << " y = " << y << endl;
    }
};
void operator -(complex c){
    c.x = -c.x;
    c.y = -c.y;
}
main(){
    complex c1(10, -20);
    cout << "Before negation: "<< endl;
    c1.display();
    -c1;
    cout << "After negation: " << endl;
    c1.display();
    return 0;
}