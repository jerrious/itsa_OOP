#include<iostream>
#include<iomanip>

using namespace std;

int main(){
    float a, b, h;
    while(cin >> a >> b >> h){
        cout << fixed << setprecision(1);
        cout << "Trapezoid area:" << (a + b) * h / 2 << endl;
    }
    return 0;
}
