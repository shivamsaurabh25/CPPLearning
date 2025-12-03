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
class B : A {
    public:
        void getdata(){
            getab();

        }
        void putdata(){
            putab();
        }
};
class C : A {
    public:
        void getdata(){
            getab();
        }
        void putdata(){
            putab();
        }
};
int main(){
    B obj1;
    C obj2;
    cout<<"For class B:"<<endl;
    obj1.getdata();
    obj1.putdata();
    cout<<"For class C:"<<endl;
    obj2.getdata();
    obj2.putdata();
    return 0;
}