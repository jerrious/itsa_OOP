#include<iostream>
#include<iomanip>
#include<cmath>
#include<string.h>

using namespace std;

int main(){
    int x, y;
    while(cin >> x >> y){
        double salary = 0;
        if(x > 120) salary = y * 60 * 2.33 + y * (x - 120) * 1.66;
        else if(x > 60) salary = y * 60 + y * (x - 60) * 1.33;
        else salary = y * x;
        cout << fixed << setprecision(1) << salary << endl;
    }
    return 0;
}
