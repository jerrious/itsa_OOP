#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

int main(){
    int x, y;
    while(cin >> x >> y){
        while(y){
            int tmp = y;
            y = x % y;
            x = tmp;
        }
        cout << x << endl;
    }
    return 0;
}
