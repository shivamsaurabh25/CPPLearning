/* #include <iostream>
using namespace std;
int main(){
    int qnt[4] = {25, 50, 60, 80}, price[4] = {250, 400, 300, 200}, tam = 0;
    cout.fill(' ');
    cout.width(5);
    cout << "Quantity";
    cout.width(8);
    cout << "Price";
    cout.width(15);
    cout << "Amount" << endl;
    for(int i = 0; i < 4; i++){
        cout.width(5);
        cout << qnt[i];
        cout.width(10);
        cout << price[i];
        cout.width(16);
        cout << qnt[i] * price[i] << endl;
        tam += qnt[i] * price[i];
    }
    cout.width(15);
    cout << "Total Amount: " << tam << endl;
    return 0;
} */
/* #include<iostream>
using namespace std;
class A{
    public:
        virtual void show() = 0;
        void display(){
            cout << "Display of class A" << endl;
        }
};
class B : public A{
    public:
        void show(){
            cout << "Show of class B" << endl;
        }
        void display(){
            cout << "Display of class B" << endl;
        }
};
int main(){
    B b;
    b.show();
    b.display();
    A *ptr;;
    ptr = &b;
    ptr->show();
    ptr->display();
    return 0;
} */

/* #include<iostream>
#include<math.h>
using namespace std;
int main(){
    cout.setf(ios::left);
    cout.width(10);
    cout << "Value";
    cout.setf(ios::right);
    cout.width(20);
    cout << "Sqrt of value" << endl;
    cout.precision(2);
    cout.setf(ios::showpoint);
    cout.setf(ios::showpos);
    cout.setf(ios::showfixed);
    for(int i = 1; i <= 5; i++){
        cout.width(5);
        cout << i;
        cout.width(20);
        cout << sqrt(i) << endl;
    }
    return 0;
} */

/* #include<iostream>
#include<fstream>
using namespace std;
int main(){
    char item[20];
    int price;
    ofstream fout;
    fout.open("data");
    cout << "Enter item name: ";
    cin >> item;
    cout << "Enter price: ";
    cin >> price;
    fout << item << endl;
    fout << price << endl;
    fout.close();
    ifstream fin;
    fin.open("data");
    fin >> item;
    fin >> price;
    cout << item << " " << price;
    fin.close();
    return 0;
} */

#include<iostream>
#include<fstream>
using namespace std;
int main(){
    /* char country[20], cap[20];
    ofstream fco, fcap;
    fco.open("country");
    fcap.open("capital");
    for(int i = 0; i < 3; i++){
        cout << "Enter country name: ";
        cin >> country;
        fco << country << endl;
        cout << "Enter capital name: ";
        cin >> cap;
        fcap << cap << endl;
    }
    fco.close();
    fcap.close();
    ifstream fcoin, fcapin;
    fcoin.open("country");
    fcapin.open("capital");
    cout << "Country\tCapital" << endl;
    while(fcoin.eof() == 0 && fcapin.eof() == 0){
        fcoin.getline(country, 20);
        cout << country << "\t";
        fcapin.getline(cap, 20);
        cout << cap << endl;
    }
    fcoin.close();
    fcapin.close();
    return 0; */
    
}