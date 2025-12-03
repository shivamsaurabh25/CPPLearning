#include <iostream>
using namespace std;
class student {
    protected:
        int roll;
    public:
        void getroll() {
            cout << "Enter roll number: ";
            cin >> roll;
        }
        void putroll() {
            cout << "Roll number: " << roll << endl;
        }
};
class test : public student {
    protected:
        int sub1, sub2;
    public:
        void getmarks() {
            cout << "Enter marks in subject 1 and subject 2: ";
            cin >> sub1 >> sub2;
        }
        void showmarks() {
            cout << "Marks in subject 1: " << sub1 << endl;
            cout << "Marks in subject 2: " << sub2 << endl;
        }
};
class sport {
    protected:
        int score;
    public:
        void getscore() {
            cout << "Enter sports score: ";
            cin >> score;
        }
        void putscore() {
            cout << "Sports score: " << score << endl;
        }
};
class result : public test, public sport {
    int total;
    public:
        void res(){
            total = sub1 + sub2 + score;
        }
        void display() {
            cout << "Total score: " << total << endl;
        }
};
int main() {
    result obj;
    obj.getroll();
    obj.getmarks();
    obj.getscore();
    obj.res();
    obj.putroll();
    obj.showmarks();
    obj.putscore();
    obj.display();
    return 0;
}