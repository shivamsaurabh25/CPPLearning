#include<iostream>
using namespace std;
class item{
    int qnt;
    float price;
    public:
        void getdata(int q, float p){
            qnt = q;
            price = p;
        }
        void showvalue(){
            cout<<"Value: "<<qnt*price;
        }
};
int main(){
    item *p = new item[2];
    item *d = p;
    int q, i;
    float pr;
    for(i = 0; i < 2; i++){
        cout<<"Enter quantity and price of item "<<i+1<<": ";
        cin >> q >> pr; 
        p->getdata(q, pr);
        p++;
    }
    cout<<"\nResult as follows:\n";
    for(i = 0; i < 2; i++){
        cout<<"Values of Item "<<i+1<<": ";
        d->showvalue();
        cout<<endl;
        d++;
    }
    return 0;
}