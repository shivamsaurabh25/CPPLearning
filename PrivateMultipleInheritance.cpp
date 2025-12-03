#include<iostream>
using namespace std;
class A {
    int a;
    public:
        int geta(){
            cout<<"Enter the value of a: ";
            cin>>a;
            return a;
        }
        /* int x(){
            return a;
        } */
};
class B {
    int b;
    public:
        void getb(){
            cout<<"Enter the value of b: ";
            cin>>b;
        }
        int y(){
            return b;
        }
};
class C : A,B{
    int m;
    public:
        void product(){
            getb();
            m=geta()*y();
        }
        void display(){
            cout<<"The value of a is: "<<geta()<<endl;
            cout<<"The value of b is: "<<y()<<endl;
            cout<<"The product is: "<<m;
        }
};
int main(){
    C obj;
    obj.product();
    obj.display();
    return 0;
}