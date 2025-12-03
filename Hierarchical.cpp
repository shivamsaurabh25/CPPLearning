#include<iostream>
using namespace std;
class A {
    int a, b;
    public:
        void getab(){
            cout<<"Enter the value of a and b: ";
            cin>>a>>b;
        }
        void putab(){
            cout<<"The value of a is: "<<a<<endl;
            cout<<"The value of b is: "<<b<<endl;
        }
};
class B : public A {

};
class C : public A {

};
int main(){
    B obj1;
    C obj2;
    obj1.getab();
    obj2.getab();
    cout << "\nOutput of obj 1";
    obj1.putab();
    cout << "\nOutput of obj 2";
    obj2.putab();
    return 0;
}