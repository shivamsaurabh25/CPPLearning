#include<iostream>
using namespace std;
int main(){
    int i, k, n, count = 0; bool isPrime = 1;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Prime number between 1 & " << n << " is:" << endl;
    for(k = 2; k <= n; k++){
        isPrime = 1;
        for(i = 2; i <= k / 2; i++){
            if(k % i == 0){
                isPrime = 0;
                break;
            }
        }
        if(isPrime == 1){
            cout << k << endl;
            count++;
        }
    }
    cout << "Total prime number between 1 & " << n << " is " << count;
    return 0;
}