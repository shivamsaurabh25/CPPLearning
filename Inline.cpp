#include<iostream>
#include<cstdlib>
using namespace std;
/* class item {
    private:
        int qnt;
        float rate;
    public:
        inline void getdata();
        inline void putdata();
};
int main(){
    item obj;
    obj.getdata();
    obj.putdata();
    return 0;
}
void item :: getdata(){
    cout << "Enter quantity and rate of item: ";
    cin >> qnt >> rate;
}
void item :: putdata(){
    cout << "Amount of item: " << qnt * rate;
} */
/* int count = 0;
class x{
    public:
        x(){
            count++;
            cout << "Object created: " << count << endl;
        }
        ~x(){
            cout << "Object destroyed: " << count << endl;
            count--;
        }
};
int main(){
    cout << "Enter main function" << endl;
    x A1, A2, A3, A4;
    {
        cout << "Enter block 1" << endl;
        x A5;
    }
    {
        cout << "Enter block 2" << endl;
        x A6;
    }
    cout << "Remaining no of objects: " << count << endl;
    return 0;
} */
/* class space{
    private:
        int x, y, z;
    public:
        void getdata(int a, int b, int c);
        void display();
        void operator -();
};
void space :: getdata(int a, int b, int c){
    x = a;
    y = b;
    z = c;
}
void space :: display(){
    cout << "x = " << x << " y = " << y << " z = " << z << endl;
}
void space :: operator -(){
    x = -x;
    y = -y;
    z = -z;
}
int main(){
    space obj;
    obj.getdata(10, -20, 30);
    obj.display();
    -obj;
    cout << "Invoked -() overloading: " << endl;
    obj.display();
    return 0;
} */
/* class complex{
    private:
        int x, y;
    public:
        complex(){}
        complex(int i, int j){
            x = i;
            y = j;
        }
        friend void operator -(complex &);
        void display(){
            cout << "x = " << x << " y = " << y << endl;
        }
};
void operator -(complex &c){
    c.x = -c.x;
    c.y = -c.y;
}
int main(){
    complex c1(10, -20);
    cout << "Value of x & y before operation overlaoading: " << endl;
    c1.display();
    -c1;
    cout << "Value of x & y after operation overlaoading: " << endl;
    c1.display();
    return 0;
} */
/* class sample{
    private:
        int x;
    public:
        void getx(int a){
            x = a;
        }
        void putx(){
            cout << "x = " << x << endl;
        }
        friend sample operator *(sample, sample);
};
sample operator *(sample s1, sample s2){
    sample temp;
    temp.x = s1.x * s2.x;
    return temp;
}
int main(){
    sample S1, S2, S3;
    S1.getx(10);
    S2.getx(20);
    S3 = S1 * S2;
    cout << "Value of S3 after multiplication: " << endl;
    S3.putx();
    return 0;
} */
/* class x{
    private:
        void getdata(){
            cout << "Enter value of a & b: ";
            cin >> a >> b;
        }
    public:
        int a, b;
        void update(){
            getdata();
        }
        void displarger(){
            if(a > b)
                cout << "a is larger: " << a << endl;
            else
                cout << "b is larger: " << b << endl;
        }
};
int main(){
    x obj;
    obj.update();
    obj.displarger();
    return 0;
} */
/* class shopping{
    private:
        int itemcode[50];
        float itemprice[50];
        int count;
    public:
        shopping(){count = 0;}
        void additem();
        void dispitem();
        void dispvalue();
        void removeitem();
};
void shopping :: additem(){
    cout << "Input item code: ";
    cin >> itemcode[count];
    cout << "Input item price: ";
    cin >> itemprice[count];
    count++;
}
void shopping :: dispitem(){
    cout << "Item code\tItem price" << endl;
    for(int i = 0; i < count; i++){
        cout << itemcode[i] << "\t\t" << itemprice[i] << endl;
    }
}
void shopping :: dispvalue(){
    float total = 0;
    for(int i = 0; i < count; i++){
        total += itemprice[i];
    }
    cout << "Total price: " << total << endl;
}
void shopping :: removeitem(){
    int codec, flag = 0;
    cout << "Input item code to remove from list: ";
    cin >> codec;
    for(int i = 0; i < count; i++){
        if(codec == itemcode[i]){
            flag = 1;
            itemprice[i] = 0;
        }
    }
    if(flag == 0){
        cout << "Item code: " << codec << " does not exist in list" << endl;
    }
}
int main(){
    int x;
    shopping order;
    do{
        cout << "Option - Operation" << endl;
        cout << "1 - Add Item" << endl;
        cout << "2 - Disp Item" << endl;
        cout << "3 - Disp Value" << endl;
        cout << "4 - Remove Item" << endl;
        cout << "5 - Exit" << endl;
        cout << "Select your option code: ";
        cin >> x;
        switch(x){
            case 1:
                order.additem();
                break;
            case 2:
                order.dispitem();
                break;
            case 3:
                order.dispvalue();
                break;
            case 4:
                order.removeitem();
                break;
            case 5:
                exit(EXIT_SUCCESS);
            default:
                cout << "Invalid option code" << endl;
        }
    } while(x != 5);
    return 0;
} */
/* class B{
    private:
        int a;
    public:
        int b;
        void getab(){
            a = 10;
            b = 20;
            cout << "Enter the value of a and b: ";
            cin >> a >> b;
        }
        int geta(){
            return a;
        }
        void showa(){
            cout << "a = " << a << endl;
        }
};
class D : private B{
    private:
        int c;
    public:
        void multiply(){
            getab();
            c = b * geta();
        }
        void display(){
            showa();
            cout << "b = " << b << endl;
            cout << "c = " << c << endl;
        }
};
int main(){
    D d;
    d.multiply();
    d.display();
    d.multiply();
    d.display();
    return 0;
} */
/* class A{
    protected:
        int a, b;
    public:
        void getab();
        void putab();
};
void A :: getab(){
    cout << "Enter the value of a and b: ";
    cin >> a >> b;
}
void A :: putab(){
    cout << "Value of a = " << a << endl;
    cout << "Value of b = " << b << endl;
}
class B : public A{};
class C : public A{};
int main(){
    B obj1;
    C obj2;
    cout << "Input for object 1: ";
    obj1.getab();
    cout << "Input for object 2: ";
    obj2.getab();
    cout << "Output of object 1: " << endl;
    obj1.putab();
    cout << "Output of object 2: " << endl;
    obj2.putab();
    return 0;
} */
/* class student{
    protected:
        int roll;
    public:
        void getroll(){
            cout << "Enter the roll: ";
            cin >> roll;

        }
        void putroll(){
            cout << "Roll no.: " << roll << endl;
        }
};
class test : public student{
    protected:
        int sub1, sub2;
    public:
        void getmarks(){
            cout << "Enter marks of sub1 & sub2: ";
            cin >> sub1 >> sub2;
        }
        void showmarks(){
            cout << "Marks of sub1: " << sub1 << endl;
            cout << "Marks of sub2: " << sub2 << endl;
        }
};
class sport{
    protected:
        int score;
    public:
        void getscore(){
            cout << "Enter the score: ";
            cin >> score;
        }
        void putscore(){
            cout << "Sports score: " << score << endl;
        }
};
class result : public test, public sport{
    int total;
    public:
        void res(){
            total = sub1 + sub2 + score;
        }
        void display(){
            cout << "Total score: " << total << endl;
        }
};
int main(){
    result r;
    r.getroll();
    r.getmarks();
    r.getscore();
    r.res();
    r.putroll();
    r.showmarks();
    r.putscore();
    r.display();
    return 0;
} */
/* class A{
    public:
        void fun_a(){
            cout << "Fuction of class A" << endl;
        }
};
class B1 : virtual public A{
    public:
        void fun_b1(){
            cout << "Function of class B1" << endl;
        }
};
class B2 : virtual public A{
    public:
        void fun_b2(){
            cout << "Function of class B2" << endl;
        }
};
class c : public B1, public B2{

};
int main() {
    c obj;
    obj.fun_a();
    obj.fun_b1();
    obj.fun_b2();
    return 0;
} */
class A{
    private:
        int a, b;
    public:
        void getab(int x, int y){
            a = x;
            b = y;
        }
        void show(){
            if(a > b)
                cout << "a is larger: " << a << endl;
            else
                cout << "b is larger: " << b << endl;
        }
};
int main(){
    int x, y;
    A obj, *p;
    p = &obj;
    cout << "Input the value of x & y: ";
    cin >> x >> y;
    p -> getab(x, y);
    p -> show();
    return 0;
}