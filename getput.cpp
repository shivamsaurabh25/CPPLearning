#include <iostream>
using namespace std;

int main() {
    char c;
    cout << "Enter text: ";
    c = cin.get();
    while (c != '\n'){
        cout.put(c);
        c = cin.get();
    } 
    return 0;
}