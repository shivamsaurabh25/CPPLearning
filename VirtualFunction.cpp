#include<iostream>
using namespace std;
class B{
    public:
        void display(){
            cout << "I am display of base class" << endl;
        }
        virtual void show(){
            cout << "I am show of base class" << endl;
        }
};
class D : public B{//here display is actually inherited from base class but show is virtually inherited from its base class
    public:
        void display(){
            cout << "I am display of derived class" << endl;
        }
        void show(){
            cout << "I am show of derived class" << endl;
        }
};
int main(){
    B b, *bptr;
    D d;
    bptr = &b;
    bptr->display();
    bptr->show();
    bptr = &d;
    bptr->display();
    bptr->show();
    return 0;
}