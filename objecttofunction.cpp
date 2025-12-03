#include<iostream>
using namespace std;
/* class complex{
    private:
        int a, b;
    public:
        void getdata();
        void showdata();
        complex add(complex c);
};
void complex :: getdata(){
    cout << "Enter two numbers: ";
    cin >> a >> b;
}
void complex :: showdata(){
    cout << "a = " << a << " b = " << b << endl;
}
complex complex :: add(complex c){
    //complex temp;
    c.a = a + c.a;//temp.a = a + c.a;
    c.b = b + c.b;//temp.b = b + c.b;
    return (c);//return (temp);
}
int main(){
    complex c1, c2, c3;
    c1.getdata();
    c2.getdata();
    c3 = c1.add(c2);
    c3.showdata();
    c2.showdata();
    return 0; 
} */
class sample{
    private:
        int a, b;
    public:
        void getdata(){
            cout << "Enter any two data: ";
            cin >> a >> b;
        }
        void showdata(){
            cout << "a = " << a << " b = " << b << endl;
        }
        void swap(sample &obj){
            int t;
            t = obj.a;
            obj.a = obj.b;
            obj.b = t; 
        }
};
int main(){
    sample s;
    s.getdata();
    cout << "Before swap:" << endl;
    s.showdata();
    s.swap(s);
    cout << "After swap:" << endl;
    s.showdata();
    return 0;
}