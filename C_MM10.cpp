#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

int main(){
    float c;
    while(cin >> c){
        float f = c * 1.8 + 32;
        cout << fixed << setprecision(1) << round(f * 10) / 10 << endl;
    }

    return 0;
}
