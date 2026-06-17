#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

int main(){
    float a;
    while(cin >> a){
        cout << fixed << setprecision(1) << round(a * 1.6 * 10) / 10 << endl;
    }

    return 0;
}
