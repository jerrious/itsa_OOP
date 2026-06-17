#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

int main(){
    int a;
    while(cin >> a){
        float v = 1 - 30 * 2.54 / 100;
        cout << ceil(a / v) << endl;
    }
    return 0;
}
