#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

int main(){
    int x;
    while(cin >> x){
        if(x >= 1500){
            cout << fixed << setprecision(1) << x * 0.9 * 0.79 << endl;
        }else if(x > 800){
            cout << fixed << setprecision(1) << x * 0.9 * 0.9 << endl;
        }else{
            cout << fixed << setprecision(1) << x * 0.9 << endl;
        }
    }
    return 0;
}
