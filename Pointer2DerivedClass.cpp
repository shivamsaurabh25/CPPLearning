#include<iostream>
using namespace std;

class B{
    public:
    int b;
    void showb(){
        cout << "Value of b: " << b << endl;
    }
};
class D: public B{
    public:
    int d;
    void showd(){
        cout << "Value of b: " << b << endl;
        cout << "Value of d: " << d << endl;
    }
};
int main(){
    B b, *p;
    D d, *ptr;
    p = &b;
    p->b = 100;
    p -> showb();
    p = &d;
    p->b = 200;
    /* p->d = 300; *///error
    ptr = &d;
    return 0;
}