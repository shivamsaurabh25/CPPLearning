#include<iostream>
using namespace std;
int count = 0; 
class x{
    public:
    x(){
        count++;
        cout << "Constructor called " << count << " times" << endl;
    }
    void display(){
        cout << "Display function called" << endl;
    }
};
int main() {
    cout << "Main function started" << endl;
    x obj1;
    x obj2;
    x obj3;
    x obj4;
    {
        cout << "Entering 1st block" << endl;
        x obj5;
    }
    {
        cout << "Entering 2nd block" << endl;
        x obj6;
    }
    cout << "Remaining number of objects: " << count << endl;
    obj4.display();
    return 0;
}