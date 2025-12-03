#include<iostream>
using namespace std;
class sample{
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
    sample s3;
    s3.x = s1.x * s2.x;
    return s3;
}
main(){
    sample s1, s2, s3;
    s1.getx(10);
    s2.getx(20);
    s3 = s1 * s2;
    cout << "s1.";
    s1.putx();
    cout << "s2.";
    s2.putx();
    cout << "s3.";
    s3.putx();
    return 0;
}