#include<iostream>
using namespace std;
class A {
    public:
        void fun_a(){
            cout<<"Inside A's fun_a"<<endl;
        }
};
class B1 : virtual public A {
    public:
        void fun_b1(){
            cout<<"Inside B's fun_b"<<endl;
        }
};
class B2 : virtual public A {
    public:
        void fun_b2(){
            cout<<"Inside B's fun_b"<<endl;
        }
};
class C : public B1, public B2 {
    
};
int main(){
    C obj;
    obj.fun_a();
    obj.fun_b1();
    obj.fun_b2();
    return 0;
}