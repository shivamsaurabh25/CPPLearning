#include<iostream>
using namespace std;
int main(){
    int a = 0, b = 1, n;
    cout << "Enter how many no of the fibonacci series you want to print: ";
    cin >> n;
    cout << a << " " << b << " ";
    for(int i = 1; i <= n - 2; i++){
        int nxtterm = a + b;
        cout << nxtterm << " ";
        a = b;
        b = nxtterm;
    }
    return 0;
}