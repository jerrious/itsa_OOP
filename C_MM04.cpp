#include<iostream>
#include<iomanip>

using namespace std;

int main(){
    int a, b;
    cin >> a >> b;
    cout << a << "+" << b << "=" << a + b << endl;
    cout << a << "*" << b << "=" << a * b << endl;
    cout << a << "-" << b << "=" << a - b << endl;
    if(a < 0 && b > 0) cout << a << "/" << b << "=" << a / b - 1 << "..." << a % b + b << endl;
    else if(a < 0 && b < 0) cout << a << "/" << b << "=" << a / b + 1 << "..." << a % b - b << endl;
    else cout << a << "/" << b << "=" << a / b << "..." << a % b << endl;

    return 0;
}
